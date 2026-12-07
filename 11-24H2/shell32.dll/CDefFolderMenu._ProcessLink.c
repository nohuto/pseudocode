/*
 * XREFs of ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::_ProcessLink(
        CDefFolderMenu *this,
        __int64 a2,
        const unsigned __int16 *a3,
        __int16 a4)
{
  int v4; // r10d
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v4 = a3 != 0LL ? 1 : 3;
  if ( ((a3 != 0LL ? 1 : 3) & 2) != 0 && (a4 & 0x400) == 0 )
  {
    v4 |= 4u;
  }
  LODWORD(v7) = 0;
  LODWORD(v6) = v4;
  SHCreateLinksEx(a2, *((_QWORD *)this + 1), (__int64)a3, *((_QWORD *)this + 16), v6, 0LL, v7);
  return 0LL;
}
