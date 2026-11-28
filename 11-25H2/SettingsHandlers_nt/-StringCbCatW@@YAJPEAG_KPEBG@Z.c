/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18028CC54
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180295B04 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180041A48 (StringCopyWorkerW.c)
 *     StringValidateDestAndLengthW @ 0x18028CCA0 (StringValidateDestAndLengthW.c)
 */

int __fastcall StringCbCatW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, size_t a4)
{
  int result; // eax
  size_t *v6; // r8
  __int64 v7; // r11
  size_t v8; // [rsp+20h] [rbp-18h]
  size_t pcchDestLength; // [rsp+48h] [rbp+10h] BYREF

  pcchDestLength = 0LL;
  result = StringValidateDestAndLengthW(a1, a2, &pcchDestLength, a4);
  if ( result >= 0 )
    return StringCopyWorkerW((STRSAFE_LPWSTR)(v7 + 2 * pcchDestLength), 512 - pcchDestLength, v6, a3, v8);
  return result;
}
