/*
 * XREFs of Pdcv2ActivationClientActivate
 * Callers:
 *     PiPdcActivate
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopWin32kActivatorWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline
 *     KeWaitForSingleObject
 *     memset_0
 *     PdcpActivationClientTableCompareRoutine
 *     PdcPortSendMessageSynchronously
 *     PdcpResizeDiagnosticContext
 *     PdcReleaseRwLockExclusive2
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE
 *     Pdcv2pValidateActivationParameters
 *     Pdcv2pValidateExtraActivationParameters
 *     RtlAvlInsertNodeEx
 *     RtlStringCchCopyW
 */

__int64 __fastcall Pdcv2ActivationClientActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        NTSTRSAFE_PCWSTR pszSrc,
        int a6,
        _QWORD *a7,
        LARGE_INTEGER Timeout)
{
  _DWORD *QuadPart; // r12
  _DWORD *v12; // r15
  _QWORD *v13; // rax
  const wchar_t *v14; // r14
  NTSTATUS v15; // ecx
  _QWORD *Pool2; // rax
  _QWORD *v17; // rsi
  int v18; // eax
  int v19; // r11d
  const wchar_t *v20; // r8
  _WORD *v21; // rcx
  __int64 v22; // r8
  signed __int64 v23; // r14
  __int16 v24; // ax
  _WORD *v25; // rax
  bool v26; // zf
  const wchar_t *v27; // r8
  char *v28; // rcx
  int v29; // ebx
  _DWORD *v30; // rdx
  __int64 v31; // rcx
  int v33; // eax
  _QWORD *v34; // r14
  bool v35; // r8
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  _BYTE v38[40]; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+60h] [rbp-A8h]
  int v40; // [rsp+70h] [rbp-98h]
  int v41; // [rsp+74h] [rbp-94h]
  __int64 v42; // [rsp+78h] [rbp-90h]
  int v43; // [rsp+80h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  int v45; // [rsp+90h] [rbp-78h]
  int v46; // [rsp+94h] [rbp-74h]
  _BYTE v47[256]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t pszDest[140]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v49[42]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v50; // [rsp+3A0h] [rbp+298h] BYREF

  v50 = a4;
  memset_0(v38, 0, 0x320uLL);
  QuadPart = (_DWORD *)Timeout.QuadPart;
  LOBYTE(v50) = 0;
  v12 = 0LL;
  if ( !Timeout.QuadPart )
  {
    v29 = -1073741578;
    goto LABEL_29;
  }
  v13 = a7;
  *(_DWORD *)Timeout.QuadPart = 1;
  if ( !v13 )
  {
    v29 = -1073741579;
    goto LABEL_29;
  }
  *v13 = 0LL;
  if ( !a1 )
  {
LABEL_56:
    v29 = -1073741585;
    goto LABEL_29;
  }
  v12 = (_DWORD *)a1;
  if ( *(_DWORD *)a1 != 843138128 )
  {
    v12 = 0LL;
    goto LABEL_56;
  }
  if ( !Pdcv2pValidateActivationParameters(a2) || !Pdcv2pValidateExtraActivationParameters(a2, 1) )
  {
    v29 = -1073741584;
    goto LABEL_29;
  }
  v14 = pszSrc;
  if ( !pszSrc )
  {
    v29 = -1073741581;
    goto LABEL_29;
  }
  Timeout.QuadPart = -600000000LL;
  while ( 1 )
  {
    v15 = KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, &Timeout);
    if ( !v15 )
    {
      break;
    }
    if ( v15 != STATUS_TIMEOUT )
    {
      __fastfail(5u);
    }
  }
  LOBYTE(v50) = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 24)) == 1 )
  {
    *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  }
  if ( *(struct _KTHREAD **)(a1 + 16) != KeGetCurrentThread() )
  {
    __fastfail(0x28u);
  }
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v29 = -1073740032;
    goto LABEL_29;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x260uLL, 'ACDP');
  v17 = Pool2;
  if ( !Pool2 )
  {
    v29 = -1073741801;
    goto LABEL_29;
  }
  *((_DWORD *)Pool2 + 6) = 1094927440;
  *((_DWORD *)Pool2 + 7) = 1;
  Pool2[4] = a1;
  v18 = *(_DWORD *)(a2 + 4);
  v17[5] = a3;
  v17[6] = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *((_DWORD *)v17 + 14) = 1;
  *((_DWORD *)v17 + 15) = v18;
  RtlStringCchCopyW((NTSTRSAFE_PWSTR)v17 + 40, 0x80uLL, v14);
  v20 = *(const wchar_t **)(a2 + 16);
  if ( v20 )
  {
    RtlStringCchCopyW((NTSTRSAFE_PWSTR)v17 + 168, 0x80uLL, v20);
  }
  v21 = v47;
  v44 = *(_QWORD *)(a2 + 8);
  v22 = 128LL;
  v46 = *(_DWORD *)(a2 + 4);
  v23 = (char *)v14 - v47;
  v39 = 10;
  v43 = 1;
  v45 = v19;
  do
  {
    if ( v22 == -2147483518 )
    {
      break;
    }
    v24 = *(_WORD *)((char *)v21 + v23);
    if ( !v24 )
    {
      break;
    }
    *v21++ = v24;
    --v22;
  }
  while ( v22 );
  v25 = v21 - 1;
  v26 = v22 == 0;
  v27 = *(const wchar_t **)(a2 + 16);
  if ( !v26 )
  {
    v25 = v21;
  }
  *v25 = 0;
  if ( v27 )
  {
    RtlStringCchCopyW(pszDest, 0x80uLL, v27);
  }
  v28 = *(char **)(a2 + 24);
  if ( v28 )
  {
    PdcpResizeDiagnosticContext(v28, v49);
  }
  v29 = PdcPortSendMessageSynchronously(*(_EX_RUNDOWN_REF **)(a1 + 40), (__int64)v38);
  if ( v29 < 0 )
  {
    ExFreePoolWithTag(v17, 0);
    goto LABEL_29;
  }
  v29 = v40;
  v33 = v41;
  *QuadPart = v41;
  if ( v29 < 0 || v33 == 300 )
  {
    ExFreePoolWithTag(v17, 0);
    if ( v29 >= 0 )
    {
      goto LABEL_31;
    }
LABEL_29:
    v30 = v12;
    v31 = 0LL;
    goto LABEL_30;
  }
  v17[75] = v42;
  *((_BYTE *)v17 + 68) = 0;
  *((_DWORD *)v17 + 16) = v41;
  ++*(_DWORD *)(a1 + 256);
  ++*(_DWORD *)(a1 + 260);
  ++*(_DWORD *)(a1 + 268);
  if ( !(unsigned int)Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline() )
  {
    v37 = *(_QWORD **)(a1 + 88);
    if ( *v37 != a1 + 80 )
    {
      __fastfail(3u);
    }
    *v17 = a1 + 80;
    v17[1] = v37;
    *v37 = v17;
    *(_QWORD *)(a1 + 88) = v17;
    goto LABEL_46;
  }
  v34 = *(_QWORD **)(a1 + 96);
  v35 = 0;
  if ( !v34 )
  {
    goto LABEL_45;
  }
  while ( (int)PdcpActivationClientTableCompareRoutine(v17 + 75, (__int64)v34) >= 0 )
  {
    v36 = (_QWORD *)v34[1];
    if ( !v36 )
    {
      v35 = 1;
      goto LABEL_45;
    }
LABEL_42:
    v34 = v36;
  }
  v36 = (_QWORD *)*v34;
  if ( *v34 )
  {
    goto LABEL_42;
  }
  v35 = 0;
LABEL_45:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a1 + 96), (unsigned __int64)v34, v35, v17);
LABEL_46:
  v30 = (_DWORD *)a1;
  v31 = (__int64)v17;
  *a7 = v17;
LABEL_30:
  Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(v31, v30, v29);
LABEL_31:
  if ( (_BYTE)v50 )
  {
    PdcReleaseRwLockExclusive2((__int64)(v12 + 2), &v50);
  }
  return (unsigned int)v29;
}
