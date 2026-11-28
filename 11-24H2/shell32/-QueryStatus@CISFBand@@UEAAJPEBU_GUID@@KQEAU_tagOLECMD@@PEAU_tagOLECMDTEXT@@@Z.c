/*
 * XREFs of ?QueryStatus@CISFBand@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x180559E40
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 */

__int64 __fastcall CISFBand::QueryStatus(
        CISFBand *this,
        const struct _GUID *a2,
        __int64 a3,
        struct _tagOLECMD *const a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // r8d
  __int64 v6; // r9
  const GUID *v7; // r11
  _DWORD *v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // r9
  _DWORD *v12; // rax
  __int64 v13; // rcx

  v4 = -2147221244;
  if ( a2 )
  {
    if ( IsEqualGUID(&CLSID_ISFBand, a2) )
    {
      if ( v5 )
      {
        v8 = (_DWORD *)(v6 + 4);
        v9 = v5;
        do
        {
          if ( *(v8 - 1) == 1 || (unsigned int)(*(v8 - 1) - 2) <= 1 )
            *v8 |= 1u;
          v8 += 2;
          --v9;
        }
        while ( v9 );
      }
      return 0;
    }
    if ( IsEqualGUID(&CGID_ShellDocView, v7) )
    {
      if ( v10 )
      {
        v12 = (_DWORD *)(v11 + 4);
        v13 = v10;
        do
        {
          if ( *(v12 - 1) == 47 )
            *v12 |= 1u;
          v12 += 2;
          --v13;
        }
        while ( v13 );
      }
      return 0;
    }
  }
  return v4;
}
