/*
 * XREFs of ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x18027B9D4
 * Callers:
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18027BA7C (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x18027BC08 (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x18027C330 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::CreateDateString(
        __int64 *a1,
        const struct _SYSTEMTIME *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int16 **a14)
{
  __int64 v16; // rax
  int FormattedString; // ebx
  const unsigned __int16 *v18; // rcx
  struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *v20[3]; // [rsp+40h] [rbp-18h] BYREF

  v20[0] = 0LL;
  *a14 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v20);
  v16 = *a1;
  v20[0] = 0LL;
  FormattedString = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, int, struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter **))(v16 + 72))(
                      a1,
                      0LL,
                      3LL,
                      1LL,
                      3,
                      v20);
  if ( FormattedString >= 0 )
  {
    FormattedString = CLockScreenTimeDateHelper::GetFormattedString(a2, v20[0], a14);
    if ( FormattedString >= 0 )
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v18, *a14);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v20);
  return (unsigned int)FormattedString;
}
