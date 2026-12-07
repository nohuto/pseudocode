/*
 * XREFs of _dynamic_initializer_for__BlockListening__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buy_nonzero@?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@AEAAX_K@Z
 *     __security_check_cookie
 *     atexit
 *     memmove_0
 */

int dynamic_initializer_for__BlockListening__()
{
  void *v0; // rbx
  _DWORD Src[28]; // [rsp+20h] [rbp-29h] BYREF

  Src[0] = -1269949697;
  Src[1] = -1253041153;
  Src[2] = -1235934465;
  Src[3] = -1168364289;
  Src[4] = -1100531201;
  Src[5] = -998945537;
  Src[6] = -880451073;
  Src[7] = -728139009;
  Src[8] = -592603905;
  Src[9] = -440225793;
  Src[10] = -304822017;
  Src[11] = -186196225;
  Src[12] = -84676353;
  Src[13] = -33752321;
  Src[14] = -257;
  Src[15] = -16908801;
  Src[16] = -67701761;
  Src[17] = -152443905;
  Src[18] = -270938625;
  Src[19] = -423184897;
  Src[20] = -558786049;
  Src[21] = -711164161;
  Src[22] = -863476481;
  Src[23] = -982036737;
  Src[24] = -1083687937;
  Src[25] = -1168298753;
  Src[26] = -1219157505;
  Src[27] = -1269818369;
  std::vector<Windows::UI::Color>::_Buy_nonzero(&BlockListening, 0x1CuLL);
  v0 = BlockListening;
  memmove_0(BlockListening, Src, 0x70uLL);
  qword_180946020 = (__int64)v0 + 112;
  return atexit(dynamic_atexit_destructor_for__BlockListening__);
}
