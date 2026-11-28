/*
 * XREFs of ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804DBBC0
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x180027924 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1800B5208 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1800B573C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1800B5864 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1800B67F4 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1800B6910 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x1800B6A44 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1800B6AE0 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1800B6C78 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1800B6D10 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B73C4 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x1801AB25C (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x180228980 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??1?$unique_ptr@UNEWOBJECTINFO@@U?$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ @ 0x1804DB860 (--1-$unique_ptr@UNEWOBJECTINFO@@U-$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804DF220 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CNewMenu::BuildNewObjectInfoCache(LPCITEMIDLIST *this, __int64 a2)
{
  int v4; // edi
  HDPA *v5; // r12
  BOOL v6; // r15d
  int v7; // r13d
  WCHAR *v8; // rax
  WCHAR *v9; // rsi
  HKEY *v10; // rax
  __int64 v11; // rdx
  CNewMenu *v12; // rcx
  HKEY v13; // rcx
  const unsigned __int16 *TypeInfoFromAssoc; // rdi
  char ClientFlags; // bl
  struct INewItemAdvisor *Advisor; // rax
  int v17; // [rsp+30h] [rbp-30h]
  HKEY hkey; // [rsp+38h] [rbp-28h] BYREF
  WCHAR *v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v5 = (HDPA *)(this + 11);
    if ( !this[11] && CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create((HDPA *)this + 11) )
    {
      v6 = 1;
      v17 = 0;
      NewMenuExtIterator::NewMenuExtIterator(v20, a2, 0LL);
      v7 = 0;
      do
      {
        if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)v20) )
          break;
        v8 = (WCHAR *)operator new(0xDC8uLL);
        v9 = v8;
        if ( v8 )
          memset_0(v8, 0, 0xDC8uLL);
        else
          v9 = 0LL;
        v19 = v9;
        hkey = 0LL;
        v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
        if ( NewMenuExtIterator::Current((char ***)v20, (struct NEWOBJECTINFO *)v9, v10) )
        {
          if ( !v4 )
          {
            v17 = 1;
            v6 = CNewMenu::_DoesUserHaveAccessToFolder(this, 0x40000000u) == 0;
          }
          if ( v6 || (unsigned int)CNewMenu::_IsExtensionAllowedForNoAccess(v12, v9 + 1508) )
          {
            v13 = hkey;
            if ( hkey )
              _GetNewObjectInfoForKey(hkey, (struct NEWOBJECTINFO *)v9);
            if ( !v6
              && (unsigned int)IsLUAEnabled(v13, v11)
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((CNewMenu *)this, v9 + 1508) )
            {
              *((_DWORD *)v9 + 4) |= 0x40u;
            }
            TypeInfoFromAssoc = CNewMenu::_GetTypeInfoFromAssoc((CNewMenu *)this);
            ClientFlags = CNewMenu::_GetClientFlags((CNewMenu *)this);
            Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
            if ( (unsigned int)CNewMenu::_IsSupported((CNewMenu *)this, v9, TypeInfoFromAssoc, ClientFlags, Advisor) )
            {
              v19 = 0LL;
              CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v5, v9);
            }
          }
        }
        ++v7;
        NewMenuExtIterator::Next((__int64 **)v20);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
        std::unique_ptr<NEWOBJECTINFO>::~unique_ptr<NEWOBJECTINFO>((void **)&v19);
        v4 = v17;
      }
      while ( v7 < 61 );
      NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v20);
    }
  }
}
