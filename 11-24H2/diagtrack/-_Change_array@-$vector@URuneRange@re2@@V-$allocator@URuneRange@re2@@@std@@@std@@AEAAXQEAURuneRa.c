/*
 * XREFs of ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x1801A8140
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x1801A3190 (--$_Emplace_reallocate@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEA.c)
 *     ??$_Reallocate@$0A@@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801A3B50 (--$_Reallocate@$0A@@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1801B3150 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Emplace_reallocate@URuneRange@re2@@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAPEAURuneRange@re2@@QEAU23@$$QEAU23@@Z @ 0x1801B3250 (--$_Emplace_reallocate@URuneRange@re2@@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@s.c)
 *     ??$_Reallocate@$0A@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801B3480 (--$_Reallocate@$0A@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B34F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<re2::RuneRange>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  const struct std::nothrow_t *v9; // rdx
  char *v10; // r8
  char *v11; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    v9 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v9 >= 0x1000 )
    {
      v10 = (char *)*((_QWORD *)v6 - 1);
      v9 = (const struct std::nothrow_t *)((char *)v9 + 39);
      v11 = (char *)(v6 - v10);
      if ( (unsigned __int64)(v11 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v11, v9);
        JUMPOUT(0x1801A81C7LL);
      }
      v6 = v10;
    }
    operator delete(v6, v9);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
