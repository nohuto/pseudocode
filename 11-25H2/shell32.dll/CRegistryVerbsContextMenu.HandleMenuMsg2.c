/*
 * XREFs of ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z
 * Callees:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::HandleMenuMsg2(
        CRegistryVerbsContextMenu *this,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rsi
  int i; // ebx
  struct _DSA *v9; // rcx
  int v10; // eax

  if ( a2 == 279 )
  {
    v7 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    v6 = -2147467259;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DSA *)*((_QWORD *)v7 + 18);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( i >= v10 )
      {
        break;
      }
      if ( *((_QWORD *)DSA_GetItemPtr(v9, i) + 20) == a3 )
      {
        v6 = CRegistryVerbsContextMenu::_EnsureSubMenuHandler(v7, i);
        break;
      }
    }
  }
  else
  {
    v6 = -2147467263;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  return v6;
}
