/*
 * XREFs of ?UnbindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *a3)
{
  int v6; // ebx
  DxgkCompositionObject *v7; // rdi
  BOOL v8; // esi
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // r14
  DxgkCompositionObject *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rdx
  int v20; // eax
  _BYTE v22[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-28h] BYREF

  v6 = -1073741811;
  v7 = 0LL;
  v8 = 0;
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v23);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 102) & 0x800) == 0 )
    {
      v8 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 232LL))() != 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 520;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
  if ( !v8 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 553;
    v12 = (unsigned int *)((char *)a2 + 12);
LABEL_15:
    WdLogSingleEntry3(3LL, *v12, *((int *)a2 + 4), v6);
    WdLogGlobalForLineNumber = 579;
    goto LABEL_16;
  }
  v10 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, v10, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  v11 = *((_QWORD *)this + 1);
  v12 = (unsigned int *)((char *)a2 + 12);
  v13 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 72LL))(
                                   v11,
                                   *((unsigned int *)a2 + 3),
                                   17LL);
  if ( v13 )
  {
    v7 = v13;
    DxgkCompositionObject::AddRef(v13);
  }
  else
  {
    WdLogSingleEntry2(3LL, *v12, -1073741811LL);
    WdLogGlobalForLineNumber = 548;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  if ( !v7 )
  {
    goto LABEL_15;
  }
  v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15, v14);
  v16[3] = *v12;
  v16[4] = v7;
  v16[5] = *((int *)a2 + 4);
  v17 = *((_QWORD *)v7 + 4);
  v18 = *((_DWORD *)a2 + 4) == 0;
  WdLogGlobalForLineNumber = 561;
  LOBYTE(v19) = !v18;
  v20 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v17 + 32))((_QWORD *)v7 + 4, v19);
  v6 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry4(3LL, *v12, (__int64)v7, *((int *)a2 + 4), v20);
    WdLogGlobalForLineNumber = 569;
  }
  DxgkCompositionObject::Release(v7);
  if ( v6 < 0 )
  {
    goto LABEL_15;
  }
LABEL_16:
  *((_DWORD *)a3 + 1) = v6;
  return (unsigned int)v6;
}
