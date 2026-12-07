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

__int64 __fastcall GetWindowCloakStateComponentUIAware(const struct tagWND *a1)
{
  const struct tagWND *v1; // rbx
  int IsComponent; // eax
  __int64 v3; // rcx
  unsigned int v4; // r8d
  char v5; // dl
  unsigned int v6; // ecx
  __int64 result; // rax
  struct tagWND *Host; // rax
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned __int8 v11; // r8
  unsigned int v12; // edx

  v1 = a1;
  IsComponent = CoreWindowProp::IsComponent(a1);
  v3 = *((_QWORD *)v1 + 5);
  v4 = *(unsigned __int8 *)(v3 + 233);
  v5 = *(_BYTE *)(v3 + 233) & 0x40;
  if ( IsComponent )
  {
    if ( (v4 & 0x80u) != 0 || v5 )
    {
      return 1LL;
    }
    else
    {
      do
      {
        Host = CoreWindowProp::GetHost(v1);
        v1 = Host;
        if ( !Host )
        {
          return 2LL;
        }
        v9 = *(unsigned __int8 *)(*((_QWORD *)Host + 5) + 233LL);
        v10 = (v9 >> 4) & 2 | 1;
        if ( (v9 & 0x40) == 0 )
        {
          v10 = (v9 >> 4) & 2;
        }
        result = v10 | 1;
        if ( (v9 & 0x80u) == 0 )
        {
          result = v10;
        }
        if ( (result & 1) != 0 )
        {
          return result;
        }
      }
      while ( (unsigned int)CoreWindowProp::IsComponent(v1) );
      v11 = *(_BYTE *)(*(_QWORD *)(GetTopLevelWindow((__int64)v1) + 40) + 233LL);
      v12 = (v11 >> 4) & 2 | 1;
      if ( (v11 & 0x40) == 0 )
      {
        v12 = (v11 >> 4) & 2;
      }
      result = v12 | 1;
      if ( (v11 & 0x80u) == 0 )
      {
        return v12;
      }
    }
  }
  else
  {
    v6 = (v4 >> 4) & 2 | 1;
    if ( !v5 )
    {
      v6 = (v4 >> 4) & 2;
    }
    result = v6 | 1;
    if ( (v4 & 0x80u) == 0 )
    {
      return v6;
    }
  }
  return result;
}
