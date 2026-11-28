/*
 * XREFs of deflateEnd @ 0x180119A14
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800BB678 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801199A4 (--1DeflateStream@@QEAA@XZ.c)
 *     deflateInit2_ @ 0x1801339E8 (deflateInit2_.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     deflateStateCheck @ 0x1802EB07C (deflateStateCheck.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  void (__fastcall **v5)(_QWORD); // rsi
  _QWORD *v6; // r14
  int v7; // r15d
  _QWORD *v8; // rdi
  _QWORD *v9; // rbp

  if ( (unsigned int)deflateStateCheck() )
    return 4294967294LL;
  v3 = (_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = (void (__fastcall **)(_QWORD))(a1 + 56);
  v6 = (_QWORD *)(a1 + 64);
  v7 = *(_DWORD *)(v4 + 8);
  if ( *(_QWORD *)(v4 + 16) )
    (*v5)(*v6);
  v8 = (_QWORD *)(a1 + 40);
  v9 = v3;
  if ( *(_QWORD *)(*v3 + 184LL) )
  {
    (*v5)(*v6);
    v9 = v8;
  }
  if ( *(_QWORD *)(*v3 + 176LL) )
  {
    (*v5)(*v6);
    v3 = v9;
  }
  if ( *(_QWORD *)(*v3 + 160LL) )
    (*v5)(*v6);
  ((void (__fastcall *)(_QWORD, _QWORD))*v5)(*v6, *v3);
  *v3 = 0LL;
  result = 4294967293LL;
  if ( v7 != 113 )
    return 0LL;
  return result;
}
