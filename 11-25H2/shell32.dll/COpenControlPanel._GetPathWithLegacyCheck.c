/*
 * XREFs of ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall COpenControlPanel::_GetPathWithLegacyCheck(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        char *a3,
        __int64 a4,
        bool a5,
        bool *a6,
        bool *a7)
{
  unsigned __int16 *v8; // rbx
  unsigned int Path; // edi
  COpenControlPanel *v11; // rcx
  char v13[528]; // [rsp+30h] [rbp-248h] BYREF

  *(_WORD *)a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && COpenControlPanel::_MapLegacyName(this, a2, v13, a4, a6) )
  {
    if ( *a6 )
    {
      return (unsigned int)StringCchCopyW(a3, 260LL, v13);
    }
    v8 = (unsigned __int16 *)v13;
  }
  Path = COpenControlPanel::_GetPath(this, v8, a3, 0x104u, *((_BYTE *)this + 684));
  if ( a5 && v8 && COpenControlPanel::_GetLegacyCplCommand(v11, v8, (unsigned __int16 *)a3) )
  {
    *a7 = 1;
    Path = 0;
    *a6 = 1;
  }
  return Path;
}
