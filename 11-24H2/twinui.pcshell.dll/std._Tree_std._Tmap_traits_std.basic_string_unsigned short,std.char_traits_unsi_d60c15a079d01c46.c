/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 */

unsigned __int16 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,_GUID,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Eqrange<std::wstring>(
        unsigned __int16 **a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rbp
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // r11
  unsigned __int16 *v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v12; // r11
  unsigned __int16 **result; // rax

  v3 = *a1;
  v6 = *a1;
  v7 = (unsigned __int16 *)*((_QWORD *)*a1 + 1);
  v8 = v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    LOBYTE(v9) = std::wstring::compare((_QWORD *)v8 + 4, a3);
    if ( v9 >= 0 )
    {
      if ( *((_BYTE *)v6 + 25) )
      {
        LOBYTE(v10) = std::wstring::compare(a3, v8 + 16);
        if ( v10 < 0 )
        {
          v6 = v8;
        }
      }
      v3 = v8;
      v8 = *(unsigned __int16 **)v8;
    }
    else
    {
      v8 = (unsigned __int16 *)*((_QWORD *)v8 + 2);
    }
  }
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *(unsigned __int16 **)v6;
  }
  while ( !*((_BYTE *)v7 + 25) )
  {
    LOBYTE(v11) = std::wstring::compare(a3, v7 + 16);
    if ( v11 >= 0 )
    {
      v7 = (unsigned __int16 *)*((_QWORD *)v12 + 2);
    }
    else
    {
      v6 = v12;
      v7 = *(unsigned __int16 **)v12;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v6;
  return result;
}
