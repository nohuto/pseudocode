/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180153D80
 * Callers:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B4610 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::resize(_QWORD *a1, unsigned __int64 a2, char a3)
{
  if ( a2 <= a1[2] )
    return std::string::_Eos(a1, a2);
  else
    return std::string::append(a1, a2 - a1[2], a3);
}
