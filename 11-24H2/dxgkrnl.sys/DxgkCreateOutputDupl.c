/*
 * XREFs of DxgkCreateOutputDupl
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DoesLowBoxAppHaveOutputDuplCapability@@YAEXZ
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsInLowBox@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkDestroyOutputDuplInternal
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateOutputDupl(ULONG64 a1)
{
  struct DXGPROCESS *Current; // rax
  char *v4; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // ebx
  const volatile void *v8; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  volatile void *v13; // rcx
  int v14; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+68h] [rbp-50h] BYREF
  int v17; // [rsp+70h] [rbp-48h]
  struct _D3DKMT_CREATE_OUTPUTDUPL Destination; // [rsp+78h] [rbp-40h] BYREF

  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3515;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3515LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v4 = (char *)Current + 88;
  if ( (g_OutputDuplicationTestControl & 2) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = (*(__int64 (**)(void))(*(_QWORD *)v4 + 232LL))();
  }
  v6 = (v5 != 0 ? 4 : 0) | (8 * (g_OutputDuplicationTestControl & 1));
  v14 = v6;
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)v4 + 232LL))() )
  {
    if ( (unsigned int)IsInLowBox() )
    {
      v7 = v6 | 2;
      v14 = v7;
      if ( !DoesLowBoxAppHaveOutputDuplCapability() )
      {
        if ( !g_OSTestSigningEnabled || (g_OutputDuplicationTestControl & 1) == 0 )
        {
          return 3221225506LL;
        }
        v14 = v7 | 8;
      }
    }
  }
  memset(&Destination, 0, sizeof(Destination));
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v8, 0x30uLL);
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGGLOBAL *)((char *)Global + 305752), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  v11 = DxgkCreateOutputDuplInternal(&Destination, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v10);
  if ( v11 >= 0 )
  {
    if ( !(*(unsigned int (**)(void))(*(_QWORD *)v4 + 224LL))() )
    {
      v11 = -1073741790;
LABEL_19:
      v16 = *(_QWORD *)&Destination.hAdapter;
      v17 = 0;
      DxgkDestroyOutputDuplInternal((__int64)&v16, 1, v12);
      goto LABEL_20;
    }
    v14 |= 1u;
    v11 = DxgkCreateOutputDuplInternal(&Destination, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v12);
    if ( v11 < 0 )
    {
      goto LABEL_19;
    }
  }
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  if ( v11 >= 0 )
  {
    v13 = (volatile void *)(a1 + 12);
    if ( a1 + 12 >= MmUserProbeAddress )
    {
      v13 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v13, &Destination.RequiredKeyedMutexCount, 4uLL);
  }
  return (unsigned int)v11;
}
