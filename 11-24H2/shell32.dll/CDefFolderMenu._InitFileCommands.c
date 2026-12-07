/*
 * XREFs of ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefFolderMenu::_InitFileCommands(CDefFolderMenu *this, HMENU a2, int a3, char a4)
{
  unsigned __int64 v4; // r12
  void *v6; // rcx
  unsigned __int64 v10; // rsi
  void *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // edi
  UINT v16; // ebp
  HBITMAP *v17; // r15
  HBITMAP *v18; // rsi
  UINT v19; // ebp
  UINT v20; // edx
  UINT v21; // edx
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF

  v4 = (unsigned __int64)this + 1320;
  v6 = (void *)*((_QWORD *)this + 165);
  if ( v6 )
  {
    DeleteObject(v6);
    *(_QWORD *)v4 = 0LL;
  }
  v10 = (unsigned __int64)this + 1328;
  v11 = (void *)*((_QWORD *)this + 166);
  if ( v11 )
  {
    DeleteObject(v11);
    *(_QWORD *)v10 = 0LL;
  }
  v12 = CDefFolderMenu::_AttributesOfItems(this, 0x77u);
  v13 = *((_QWORD *)this + 16);
  v14 = *((_QWORD *)this + 1);
  v15 = v12 & 0xFFFFFFEF;
  if ( (a4 & 0x10) != 0 )
  {
    v15 = v12;
  }
  LODWORD(v23) = 0;
  SHGetAttributesRequiringElevationFromDataObject(v14, 0LL, v13, 48LL, (__int64)&v23, 0LL, v23);
  v16 = a3 + 18;
  v17 = (HBITMAP *)(v10 & -(__int64)((v23 & 0x10) != 0));
  v18 = (HBITMAP *)(v4 & -(__int64)((v23 & 0x20) != 0));
  if ( v17 )
  {
    *v17 = 0LL;
  }
  if ( (v15 & 0x10) != 0 )
  {
    EnableMenuItem(a2, v16, 0);
    if ( v17 )
    {
      AddShieldToMenuItem(a2, v16, v17);
    }
  }
  else
  {
    DeleteMenu(a2, v16, 0);
  }
  v19 = a3 + 17;
  if ( v18 )
  {
    *v18 = 0LL;
  }
  if ( (v15 & 0x20) != 0 )
  {
    EnableMenuItem(a2, v19, 0);
    if ( v18 )
    {
      AddShieldToMenuItem(a2, v19, v18);
    }
  }
  else
  {
    DeleteMenu(a2, v19, 0);
  }
  v20 = a3 + 16;
  if ( (v15 & 4) != 0 )
  {
    EnableMenuItem(a2, v20, 0);
  }
  else
  {
    DeleteMenu(a2, v20, 0);
  }
  v21 = a3 + 19;
  if ( (v15 & 0x40) != 0 )
  {
    EnableMenuItem(a2, v21, 0);
  }
  else
  {
    DeleteMenu(a2, v21, 0);
  }
  return v15;
}
