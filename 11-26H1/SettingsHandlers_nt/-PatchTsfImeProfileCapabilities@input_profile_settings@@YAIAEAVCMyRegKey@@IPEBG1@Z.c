/*
 * XREFs of ?PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z @ 0x180264468
 * Callers:
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 * Callees:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18018337C (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z @ 0x180263794 (-IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall input_profile_settings::PatchTsfImeProfileCapabilities(
        unsigned int (__fastcall ***this)(input_profile_settings *, int *, const wchar_t *),
        struct CMyRegKey *a2,
        Tsf3OverrideUtil *a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  unsigned int (__fastcall **v7)(input_profile_settings *, int *, const wchar_t *); // rax
  unsigned int v8; // ecx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  Tsf3OverrideUtil *v11; // rcx
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v6 = (int)a2;
  if ( ((unsigned int)a2 & 0x10000) != 0 )
  {
    v7 = *this;
    v13 = 0;
    if ( !(*v7)((input_profile_settings *)this, &v13, L"ProfileFlags") )
    {
      v8 = v6 & 0xFFFEFFFF;
      if ( (v13 & 1) == 0 )
        v8 = v6;
      v6 = v8;
      if ( (v8 & 0x10000000) != 0 )
      {
        if ( (v13 & 2) != 0 )
        {
          v6 = v8 & 0xEFFFFFFF;
        }
        else if ( (v13 & 4) != 0 )
        {
          v6 = v8 | 0x20000000;
        }
      }
    }
  }
  if ( Tsf3OverrideUtil::IsTsf3OverrideEnabled(a3, 0LL, (const unsigned __int16 *)a3)
    && Tsf3OverrideUtil::IsTsf3OverrideEnabled(a3, a4, v9) )
  {
    if ( v6 < 0 )
    {
      v6 &= 0x3FFEFFFFu;
LABEL_15:
      v6 |= 0x40010000u;
      return (unsigned int)v6;
    }
    if ( Tsf3OverrideUtil::IsTsf3TableTextProfileSupported(v11, v10) )
      goto LABEL_15;
  }
  return (unsigned int)v6;
}
