/*
 * XREFs of ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall GetWindowCloakStateComponentUIAware(const struct tagWND *a1, __int64 a2)
{
  const struct tagWND *v2; // rbx
  int IsComponent; // eax
  __int64 v4; // rcx
  unsigned int v5; // r8d
  char v6; // dl
  unsigned int v7; // ecx
  __int64 result; // rax
  struct tagWND *Host; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  unsigned __int8 v12; // r8
  unsigned int v13; // edx

  v2 = a1;
  IsComponent = CoreWindowProp::IsComponent(a1, a2);
  v4 = *((_QWORD *)v2 + 5);
  v5 = *(unsigned __int8 *)(v4 + 233);
  v6 = *(_BYTE *)(v4 + 233) & 0x40;
  if ( IsComponent )
  {
    if ( (v5 & 0x80u) != 0 || v6 )
    {
      return 1LL;
    }
    else
    {
      do
      {
        Host = CoreWindowProp::GetHost(v2);
        v2 = Host;
        if ( !Host )
        {
          return 2LL;
        }
        v10 = *(unsigned __int8 *)(*((_QWORD *)Host + 5) + 233LL);
        v11 = (v10 >> 4) & 2 | 1;
        if ( (v10 & 0x40) == 0 )
        {
          v11 = (v10 >> 4) & 2;
        }
        result = (unsigned int)v11 | 1;
        if ( (v10 & 0x80u) == 0 )
        {
          result = (unsigned int)v11;
        }
        if ( (result & 1) != 0 )
        {
          return result;
        }
      }
      while ( (unsigned int)CoreWindowProp::IsComponent(v2, v11) );
      v12 = *(_BYTE *)(*(_QWORD *)(GetTopLevelWindow((__int64)v2) + 40) + 233LL);
      v13 = (v12 >> 4) & 2 | 1;
      if ( (v12 & 0x40) == 0 )
      {
        v13 = (v12 >> 4) & 2;
      }
      result = v13 | 1;
      if ( (v12 & 0x80u) == 0 )
      {
        return v13;
      }
    }
  }
  else
  {
    v7 = (v5 >> 4) & 2 | 1;
    if ( !v6 )
    {
      v7 = (v5 >> 4) & 2;
    }
    result = v7 | 1;
    if ( (v5 & 0x80u) == 0 )
    {
      return v7;
    }
  }
  return result;
}
