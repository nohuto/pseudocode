/*
 * XREFs of ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x18000FFE4
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18000FC48 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 * Callees:
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x180010104 (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
        HDSA *a1,
        const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  HDSA v6; // rsi
  int v9; // ebx
  unsigned int v10; // edi
  int v11; // eax
  int v12; // ebp
  int v13; // esi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v14; // rdx
  HDSA v15; // rax
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v17; // rax
  int v18; // edi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax

  v6 = *a1;
  if ( *a1 )
    LODWORD(v6) = *(_DWORD *)v6;
  v9 = 0;
  if ( (a6 & 1) != 0 )
  {
    v10 = -1;
    v11 = 0;
    v12 = 0;
    v13 = (_DWORD)v6 - 1;
    while ( v12 <= v13 )
    {
      v14 = 0LL;
      v9 = (v13 + v12) / 2;
      v15 = *a1;
      if ( *a1 && v9 >= 0 && v9 < *(_DWORD *)v15 )
        v14 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v15 + 1)
                                                                        + (unsigned int)(*((_DWORD *)v15 + 5) * v9));
      v11 = CNotifySubclassWndProc::s_CompareRegisterData(a2, v14, 0LL);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
        {
          if ( v9 > 0 )
          {
            do
            {
              v18 = v9 - 1;
              ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9 - 1);
              if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, ItemPtr, 0LL) )
                break;
              --v9;
            }
            while ( v18 > 0 );
          }
          return (unsigned int)v9;
        }
        v12 = v9 + 1;
      }
      else
      {
        v13 = v9 - 1;
      }
    }
    if ( (a6 & 6) != 0 )
    {
      v10 = v9;
      if ( v11 > 0 )
        return (unsigned int)v12;
    }
    return v10;
  }
  else
  {
    while ( 1 )
    {
      if ( v9 >= (int)v6 )
        return 0xFFFFFFFFLL;
      v17 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9);
      if ( !(unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, v17, 0LL) )
        break;
      ++v9;
    }
    return (unsigned int)v9;
  }
}
