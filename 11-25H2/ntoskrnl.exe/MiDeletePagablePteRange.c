/*
 * XREFs of MiDeletePagablePteRange
 * Callers:
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 * Callees:
 *     __security_check_cookie
 *     ExAcquireAutoExpandPushLockShared
 *     memset_0
 *     MiDecommitInitializePacket
 *     MiDeleteVaDirect
 *     MiDeleteVaFinal
 *     MiLockWorkingSetShared
 *     MiUnlockAweVadsShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiDeletePagablePteRange(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  _KPROCESS *Process; // rcx
  int v12; // ecx
  char v13; // al
  char v14; // r14
  ULONG_PTR v15; // rsi
  char v16; // al
  unsigned int v17; // ecx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v19; // rcx
  ULONG_PTR v20; // rax
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh]
  char v23; // [rsp+58h] [rbp-A8h]
  char v24; // [rsp+59h] [rbp-A7h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  unsigned __int64 v26; // [rsp+78h] [rbp-88h]
  unsigned __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v28)(__int64, unsigned __int64, int); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v29)(__int64, unsigned __int64); // [rsp+100h] [rbp+0h]
  _QWORD *v30; // [rsp+108h] [rbp+8h]
  _BYTE v31[160]; // [rsp+110h] [rbp+10h] BYREF
  int v32; // [rsp+1B0h] [rbp+B0h]
  _QWORD v33[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v34[112]; // [rsp+200h] [rbp+100h] BYREF

  memset_0(v34, 0, 0x68uLL);
  memset_0(v31, 0, 0xE0uLL);
  memset_0(&v21, 0, 0xC0uLL);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    Process = 0LL;
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  MiDecommitInitializePacket(
    (__int64)v31,
    ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
    ((__int64)(((a4 >> 9) & 0x7FFFFFFFF8LL) - ((a3 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1,
    0LL,
    (__int64)Process,
    *(_QWORD *)(a7 + 32),
    (*(_QWORD *)(a7 + 32) != 0LL) + 32,
    0LL,
    a7);
  v22 &= 0xFFFFFE3F;
  v12 = 39;
  v33[0] = v31;
  v30 = v33;
  v32 = a6;
  v33[1] = a7;
  v21 = 39;
  if ( (a6 & 0x100) != 0 )
  {
    v12 = 2087;
    if ( (a6 & 0x200) != 0 )
    {
      v12 = 6183;
    }
    v21 = v12;
  }
  v13 = v23;
  v26 = a3;
  if ( (a6 & 0x800) != 0 )
  {
    v13 = 63;
  }
  v27 = a4;
  v23 = v13;
  v14 = 0;
  v25 = a1;
  v28 = MiDeleteVa;
  v29 = MiDeleteVaTail;
  if ( (a6 & 0x10) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v19 = *(_QWORD *)(*(_QWORD *)(a7 + 40) + 32LL) + 64LL;
    --CurrentThread->SpecialApcDisable;
    v20 = ExAcquireAutoExpandPushLockShared(v19, 0LL);
    v12 = v21;
    v15 = v20;
  }
  else
  {
    v15 = 0LL;
  }
  if ( a2 == 17 )
  {
    v16 = MiLockWorkingSetShared((_KPROCESS *)a1);
    LOWORD(v17) = v21;
    a2 = v16;
  }
  else
  {
    v17 = v12 & 0xFFFFFFFD;
    v14 = 1;
    v21 = v17;
  }
  v24 = a2;
  if ( (v17 & 0x800) != 0 || !MiDeleteVaDirect((__int64)&v21) )
  {
    MiWalkPageTables((__int64)&v21);
  }
  if ( !v14 )
  {
    MiUnlockWorkingSetShared(a1, a2);
  }
  MiDeleteVaFinal((__int64)&v21);
  if ( (a6 & 0x10) != 0 )
  {
    MiUnlockAweVadsShared(KeGetCurrentThread(), v15);
  }
}
