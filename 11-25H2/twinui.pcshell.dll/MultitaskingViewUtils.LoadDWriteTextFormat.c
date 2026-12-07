/*
 * XREFs of ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z
 * Callers:
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z
 * Callees:
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z
 *     ?LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall MultitaskingViewUtils::LoadDWriteTextFormat(
        __int64 a1,
        unsigned int a2,
        UINT a3,
        UINT a4,
        UINT a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        _QWORD *a9)
{
  unsigned int DWriteTextFormat; // ebx
  __int64 v14; // rdx
  _DWORD v16[7]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v17[68]; // [rsp+5Ch] [rbp-7Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a9 = 0LL;
  memset_0(v16, 0, 0x5CuLL);
  if ( !MultitaskingViewUtils::LoadFont((MultitaskingViewUtils *)v16, (struct tagLOGFONTW *)a2, a3, a4, a5) )
  {
    DWriteTextFormat = -2147418113;
    v14 = 77LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\util.h",
      (const char *)DWriteTextFormat);
    return DWriteTextFormat;
  }
  DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(a1, (__int64)v17, v16[4], (float)-v16[0], a6, a7, a8, a9);
  if ( (DWriteTextFormat & 0x80000000) != 0 )
  {
    v14 = 86LL;
    goto LABEL_5;
  }
  return DWriteTextFormat;
}
