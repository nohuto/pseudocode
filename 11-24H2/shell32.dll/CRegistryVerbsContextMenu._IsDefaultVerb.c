/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int a2)
{
  unsigned int v4; // edi
  const unsigned __int16 *v5; // r8
  int String; // eax
  void *v7; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v10 = 0;
  if ( (*((_BYTE *)this + 220) & 0x20) == 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    String = CRegistryVerbArray::GetString((HDSA *)this + 18, a2, v5, &pv);
    v7 = pv;
    if ( String >= 0 )
    {
      if ( *(_WORD *)pv )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((_QWORD *)this + 14), 1LL, (__int64)v7, 3LL, (__int64)&v10);
        }
      }
      else
      {
        v10 = 1;
      }
    }
    CoTaskMemFree(v7);
    return v10;
  }
  return v4;
}
