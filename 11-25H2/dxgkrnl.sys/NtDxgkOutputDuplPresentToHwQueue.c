/*
 * XREFs of NtDxgkOutputDuplPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkOutputDuplPresentToHwQueue(const volatile void *a1)
{
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v3; // r14
  size_t v4; // r8
  const void *v5; // rdx
  PVOID v6; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  unsigned int v10; // edi
  unsigned __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // rdx
  char *v16; // rsi
  struct _D3DKMT_MOVE_RECT *v17; // rbx
  const void *v18; // rdx
  unsigned int v19; // ecx
  char *v20; // r8
  unsigned int v21; // ebx
  __int64 CurrentProcess; // rax
  __int64 v23; // [rsp+28h] [rbp-D0h]
  void *Destination[9]; // [rsp+50h] [rbp-A8h] BYREF
  PVOID P; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-58h] BYREF
  int v27; // [rsp+B0h] [rbp-48h]
  PVOID v28; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v29[16]; // [rsp+C0h] [rbp-38h] BYREF
  int v30; // [rsp+D0h] [rbp-28h]

  memset(Destination, 0, 0x40uLL);
  Current = DXGPROCESS::GetCurrent();
  v3 = (struct _KTHREAD **)Current;
  Destination[8] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2961;
    v23 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v23,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2968;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      2968LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  P = 0LL;
  v27 = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, a1, 0x40uLL);
  if ( !LODWORD(Destination[1]) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2980;
    if ( P != v26 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v27 = 0;
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&P, (unsigned int)Destination[1]) )
  {
    if ( P != v26 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v27 = 0;
    return 3221225495LL;
  }
  v4 = 4LL * LODWORD(Destination[1]);
  v5 = Destination[2];
  v6 = P;
  if ( (char *)Destination[2] + v4 < Destination[2] || (char *)Destination[2] + v4 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v6, v5, v4);
  Destination[2] = P;
  v8 = 16LL * LODWORD(Destination[3]);
  v9 = 0xFFFFFFFFLL;
  if ( v8 <= 0xFFFFFFFF )
  {
    v9 = (unsigned int)v8;
  }
  v10 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v8 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3008;
    if ( P != v26 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v10;
  }
  v11 = 24LL * LODWORD(Destination[5]);
  v12 = -1;
  if ( v11 <= 0xFFFFFFFF )
  {
    v12 = 24 * LODWORD(Destination[5]);
  }
  v13 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v11 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3015;
    goto LABEL_56;
  }
  v14 = v12 + v9;
  v15 = 0xFFFFFFFFLL;
  if ( v12 + (unsigned int)v9 >= v12 )
  {
    v15 = v14;
  }
  v13 = v14 < v12 ? 0xC0000095 : 0;
  if ( v14 < v12 )
  {
    WdLogSingleEntry0(3LL, v15);
    WdLogGlobalForLineNumber = 3022;
LABEL_56:
    if ( P != v26 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v13;
  }
  v28 = 0LL;
  v30 = 0;
  if ( !(_DWORD)v15 )
  {
    Destination[4] = 0LL;
    Destination[6] = 0LL;
LABEL_42:
    v21 = OutputDuplPresentToHwQueue((struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *)Destination, v3);
    if ( v28 != v29 && v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v28 = 0LL;
    v30 = 0;
    if ( P != v26 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return v21;
  }
  v16 = (char *)PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&v28, v15);
  if ( v16 )
  {
    v17 = (struct _D3DKMT_MOVE_RECT *)&v16[16 * LODWORD(Destination[3])];
    if ( LODWORD(Destination[3]) )
    {
      v18 = Destination[4];
      if ( (char *)Destination[4] + v9 < Destination[4] || (char *)Destination[4] + v9 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v16, v18, (unsigned int)v9);
      Destination[4] = v16;
    }
    else
    {
      Destination[4] = 0LL;
    }
    v19 = (unsigned int)Destination[5];
    if ( LODWORD(Destination[5]) )
    {
      if ( v12 )
      {
        v20 = (char *)Destination[6] + v12;
        if ( (unsigned __int64)v20 > MmUserProbeAddress || v20 < Destination[6] )
        {
          v19 = (unsigned int)Destination[5];
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(v19, (const struct _D3DKMT_MOVE_RECT *)Destination[6], v17);
      Destination[6] = v17;
    }
    else
    {
      Destination[6] = 0LL;
    }
    goto LABEL_42;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3034;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to alloc buffer for kernel copy of meta data.",
    3034LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v28 != v29 && v28 )
  {
    ExFreePoolWithTag(v28, 0);
  }
  v28 = 0LL;
  v30 = 0;
  if ( P != v26 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225495LL;
}
