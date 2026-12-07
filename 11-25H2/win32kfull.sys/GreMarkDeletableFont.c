/*
 * XREFs of GreMarkDeletableFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     CreateFontFromUserProfile
 *     DeleteMetricsFont
 *     UserSetFont
 *     xxxSetNCFonts
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 */

__int64 __fastcall GreMarkDeletableFont(struct HLFONT__ *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v4, a1, 0LL);
  result = v4;
  if ( v4 )
  {
    result = *(unsigned int *)(v4 + 4);
    if ( (result & 2) == 0 )
    {
      LOBYTE(v2) = 10;
      result = HmgMarkDeletable((__int64)a1, v2);
    }
  }
  if ( v5 )
  {
    return DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v5);
  }
  return result;
}
