/*
 * XREFs of ??0?$set@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@@std@@QEAA@XZ
 * Callers:
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall std::set<CWindowData *>::set<CWindowData *>(_QWORD *a1, const struct std::nothrow_t *a2)
{
  _QWORD *v3; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = operator new[](0x28uLL, a2);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *a1 = v3;
  return a1;
}
