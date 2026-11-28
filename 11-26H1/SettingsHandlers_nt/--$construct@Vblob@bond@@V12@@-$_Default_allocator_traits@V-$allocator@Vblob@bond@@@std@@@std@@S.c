/*
 * XREFs of ??$construct@Vblob@bond@@V12@@?$_Default_allocator_traits@V?$allocator@Vblob@bond@@@std@@@std@@SAXAEAV?$allocator@Vblob@bond@@@1@QEAVblob@bond@@$$QEAV34@@Z @ 0x1800E9894
 * Callers:
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800E9304 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<bond::blob>>::construct<bond::blob,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 8);
  result = *(unsigned int *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a2 + 16) = result;
  *(_DWORD *)(a3 + 16) = 0;
  return result;
}
