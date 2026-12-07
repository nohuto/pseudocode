/*
 * XREFs of AcpiEval_OSC
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     AcpiEvaluateMethod
 *     memcpy_s
 */

__int64 __fastcall AcpiEval_OSC(__int64 a1, _DWORD *a2, __int16 a3, _QWORD *a4)
{
  int v5; // ecx
  unsigned __int16 v8; // r15
  unsigned int v9; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v11; // rbx
  int v12; // edi
  __int64 v13; // rcx
  _QWORD v15[9]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+90h] [rbp+18h] BYREF

  LOWORD(v16) = a3;
  v5 = a2[5];
  v16 = 0;
  if ( (unsigned int)(v5 - 1) > 4 )
  {
    v12 = -1073741823;
    goto LABEL_13;
  }
  v8 = 4 * v5;
  v9 = 4 * v5 + 64;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, (ULONG)1919119952);
  v11 = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
LABEL_13:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x10000u);
    return (unsigned int)v12;
  }
  Pool2[2] = v9;
  *Pool2 = 1130980673;
  Pool2[1] = 1129533279;
  Pool2[3] = 4;
  Pool2[4] = 1048578;
  memcpy_s(Pool2 + 5, 0x10uLL, a2, 0x10uLL);
  v13 = 4LL;
  if ( *((_WORD *)v11 + 9) >= 4u )
  {
    v13 = *((unsigned __int16 *)v11 + 9);
  }
  *(_DWORD *)((char *)v11 + v13 + 20) = 0x40000;
  *(_DWORD *)((char *)v11 + v13 + 24) = a2[4];
  *(_DWORD *)((char *)v11 + v13 + 28) = 0x40000;
  *(_DWORD *)((char *)v11 + v13 + 32) = a2[5];
  *(_WORD *)((char *)v11 + v13 + 36) = 2;
  *(_WORD *)((char *)v11 + v13 + 38) = v8;
  memcpy_s((char *)v11 + v13 + 40, v8, a2 + 6, v8);
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x10000u);
  v15[0] = 0LL;
  v12 = AcpiEvaluateMethod(a1, 0, (__int64 *)v11, v15, &v16);
  if ( v12 >= 0 && v15[0] && a4 )
  {
    *a4 = v15[0] + 16LL;
  }
  ExFreePoolWithTag(v11, (ULONG)0);
  if ( v12 < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)v12;
}
