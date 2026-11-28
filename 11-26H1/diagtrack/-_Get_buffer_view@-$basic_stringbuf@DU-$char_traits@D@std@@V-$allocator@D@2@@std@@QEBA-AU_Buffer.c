/*
 * XREFs of ?_Get_buffer_view@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x180115EB8
 * Callers:
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stringbuf::_Get_buffer_view(__int64 a1, __int64 a2)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (*(_DWORD *)(a1 + 112) & 0x22) != 2 && ((__int64 (*)(void))std::streambuf::pptr)() )
  {
    v5 = std::streambuf::pbase(a1);
    *(_QWORD *)a2 = v5;
    v6 = v5;
    v7 = std::streambuf::pptr(a1);
    if ( v7 < *(_QWORD *)(a1 + 104) )
      v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a2 + 8) = v7 - v6;
    v8 = std::streambuf::epptr(a1) - v6;
    goto LABEL_9;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::streambuf::gptr(a1) )
  {
    v9 = std::streambuf::eback(a1);
    *(_QWORD *)a2 = v9;
    v8 = std::streambuf::egptr(a1) - v9;
    *(_QWORD *)(a2 + 8) = v8;
LABEL_9:
    *(_QWORD *)(a2 + 16) = v8;
  }
  return a2;
}
