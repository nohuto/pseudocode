/*
 * XREFs of ?_Get_buffer_view@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x1800CB45C
 * Callers:
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6C08 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstringbuf::_Get_buffer_view(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rax

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (*(_DWORD *)(a1 + 112) & 0x22) != 2 && ((__int64 (*)(void))std::wstreambuf::pptr)() )
  {
    v6 = std::wstreambuf::pbase(a1);
    *(_QWORD *)a2 = v6;
    v7 = v6;
    v8 = std::wstreambuf::pptr(a1);
    if ( v8 < *(_QWORD *)(a1 + 104) )
      v8 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a2 + 8) = (__int64)(v8 - v7) >> 1;
    v5 = (std::wstreambuf::epptr(a1) - v7) >> 1;
    goto LABEL_9;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::wstreambuf::gptr(a1) )
  {
    v4 = std::wstreambuf::eback(a1);
    *(_QWORD *)a2 = v4;
    v5 = (std::wstreambuf::egptr(a1) - v4) >> 1;
    *(_QWORD *)(a2 + 8) = v5;
LABEL_9:
    *(_QWORD *)(a2 + 16) = v5;
  }
  return a2;
}
