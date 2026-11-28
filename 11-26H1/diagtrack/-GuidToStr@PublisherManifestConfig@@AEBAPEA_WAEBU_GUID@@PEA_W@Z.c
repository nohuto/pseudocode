/*
 * XREFs of ?GuidToStr@PublisherManifestConfig@@AEBAPEA_WAEBU_GUID@@PEA_W@Z @ 0x18010DDFC
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18010DA80 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall PublisherManifestConfig::GuidToStr(
        PublisherManifestConfig *this,
        const struct _GUID *a2,
        wchar_t *a3)
{
  wchar_t *v3; // r9
  unsigned int v4; // r11d
  _BYTE *v5; // r10
  __int64 v6; // rcx
  wchar_t *result; // rax

  *a3 = 123;
  v3 = a3 + 1;
  v4 = 0;
  v5 = &unk_1803C2258;
  do
  {
    if ( *v5 == 45 )
    {
      *v3 = 45;
    }
    else
    {
      v6 = (unsigned __int8)*v5;
      *v3 = a0123456789abcd_0[(unsigned __int64)*((unsigned __int8 *)&a2->Data1 + v6) >> 4];
      v3[1] = a0123456789abcd_0[*((_BYTE *)&a2->Data1 + v6) & 0xF];
      ++v3;
    }
    ++v3;
    ++v4;
    ++v5;
  }
  while ( v4 < 0x14 );
  result = a3;
  *(_DWORD *)v3 = 125;
  return result;
}
