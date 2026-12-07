/*
 * XREFs of MiDoStackCopy
 * Callers:
 *     <none>
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGetCurrentStackPointer
 *     MiJumpStackTarget
 *     RtlpGetStackLimits
 */

volatile signed __int32 *__fastcall MiDoStackCopy(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int16 v8; // dx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rdx
  volatile signed __int32 *result; // rax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int64 v16; // [rsp+90h] [rbp+40h] BYREF

  v4 = *(_QWORD *)a2;
  v6 = 6LL * *(_QWORD *)a2;
  v7 = *(_QWORD *)(a2 + 48);
  BugCheckParameter3[0] = a2;
  BugCheckParameter3[1] = a3;
  BugCheckParameter3[2] = a4;
  v8 = (v7 != 0) + 1;
  if ( v4 > qword_140E2DE60
    || ((*(_QWORD *)(8 * v6 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
    || ((*(_QWORD *)(8 * v6 - 0x220000000000LL + 40) >> 60) & 7) != 2
    || ((v9 = *(_QWORD *)(8 * v6 - 0x220000000000LL), (v9 & 0xFFFFFFFFFFELL) != 0)
      ? (v10 = 8 * (v9 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL))
      : (v10 = 0LL),
        v10 == -32LL
     || (*(_BYTE *)(8 * v6 - 0x220000000000LL + 34) & 7) != 6
     || (unsigned __int16)*(_DWORD *)(8 * v6 - 0x220000000000LL + 32) != v8) )
  {
    *(_DWORD *)(a2 + 32) = -1073740748;
    return MiJumpStackTarget(BugCheckParameter3);
  }
  v15 = 0LL;
  v16 = 0LL;
  if ( RtlpGetStackLimits((char **)&v15, &v16) && (v15 != 0xFFFF800000000000uLL || v16 != -1LL) )
  {
    v11 = (_QWORD *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v12 = (((unsigned __int64)KeGetCurrentStackPointer() >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    while ( (unsigned __int64)v11 <= v12 )
    {
      if ( ((*v11 >> 12) & 0xFFFFFFFFFFLL) == v4 )
      {
        goto LABEL_20;
      }
      ++v11;
    }
    return MiJumpStackTarget(BugCheckParameter3);
  }
LABEL_20:
  result = (volatile signed __int32 *)KeExpandKernelStackAndCalloutInternal(
                                        (void (__fastcall *)(unsigned int *))MiJumpStackTarget,
                                        (ULONG_PTR)BugCheckParameter3,
                                        (unsigned int)KeKernelStackSize,
                                        1,
                                        0LL);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a2 + 32) = (_DWORD)result;
    return MiJumpStackTarget(BugCheckParameter3);
  }
  return result;
}
