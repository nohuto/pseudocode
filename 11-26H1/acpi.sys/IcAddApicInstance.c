/*
 * XREFs of IcAddApicInstance
 * Callers:
 *     IrqLibpParseMadt
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IcAddApicInstance(int a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // esi
  _DWORD *Pool2; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  v2 = (*(__int64 (**)(void))(PmHalDispatchTable + 64))();
  v3 = v2;
  if ( !v2 )
  {
    return 3221226021LL;
  }
  v5 = HIBYTE(v2);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 200 * (HIBYTE(v2) - 1) + 232, 'IpcA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[4] = a1;
  Pool2[6] = v5;
  Pool2[5] = a1 + BYTE2(v3);
  if ( !BYTE2(v3) && !(_BYTE)v3 )
  {
    Pool2[7] = 0x80000000;
  }
  v8 = (_QWORD *)qword_14008C3E8;
  if ( *(__int64 **)qword_14008C3E8 != &IcListHead )
  {
    __fastfail(3u);
  }
  v7[1] = qword_14008C3E8;
  *v7 = &IcListHead;
  *v8 = v7;
  result = 0LL;
  qword_14008C3E8 = (__int64)v7;
  return result;
}
