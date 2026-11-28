/*
 * XREFs of ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x18038D69C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038E78C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1800C16E8 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x18038D8FC (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18038EDDC (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        struct IPropertyStore *a5,
        PCWSTR pszItem,
        struct IPropertyStore *a7,
        unsigned __int16 *a8)
{
  __int64 v8; // rbx
  __int64 v9; // rsi
  const unsigned __int16 *v10; // r14
  int v12; // edi
  struct IPropertyStore *v13; // r13
  int ParentAppId; // eax
  __int64 v15; // rcx
  unsigned __int16 *v16; // r15
  __int64 v17; // rcx
  CLockScreenApplicationManagerBase *v18; // rcx
  const unsigned __int16 *v19; // r14
  struct IPropertyStore *v20; // r13
  __int64 v21; // rcx
  unsigned __int16 *v22; // r15
  __int64 v23; // rcx
  CLockScreenApplicationManagerBase *v24; // rcx
  unsigned __int16 *v26[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v27[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h] BYREF
  int updated; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a1;
  v8 = 0LL;
  v9 = 0LL;
  updated = 0;
  v10 = (const unsigned __int16 *)a4;
  v12 = 0;
  *(_OWORD *)v27 = 0LL;
  *(_OWORD *)v26 = 0LL;
  if ( !a4 )
    goto LABEL_12;
  v13 = a5;
  pv = 0LL;
  ParentAppId = GetParentAppId(a4, a5, (unsigned __int16 **)&pv);
  v12 = ParentAppId;
  v15 = ParentAppId + 0x80000000;
  if ( (v15 & 0x80000000) == 0 && ParentAppId != -2147023728 )
    return (unsigned int)v12;
  v16 = (unsigned __int16 *)pv;
  LODWORD(v28) = 0;
  updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(v15, a2, v10, pv, 2, &v28);
  v12 = updated;
  if ( updated >= 0 )
  {
    updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(v17, a2, v10, v16, 1, &v28);
    v12 = updated;
    if ( updated >= 0 && (_DWORD)v28 == 1 )
    {
      if ( v16 )
        v10 = v16;
      updated = CLockScreenApplicationManagerBase::_UpdateDeltaList(
                  v18,
                  v27,
                  v26,
                  (unsigned __int8 *)&updated,
                  v10,
                  v13,
                  0LL,
                  1u);
      v12 = updated;
      if ( updated >= 0 )
        v9 = 1LL;
    }
  }
  CoTaskMemFree_0(v16);
  if ( v12 >= 0 )
  {
LABEL_12:
    v19 = (const unsigned __int16 *)pszItem;
    if ( pszItem )
    {
      v20 = a7;
      pv = 0LL;
      v12 = GetParentAppId(pszItem, a7, (unsigned __int16 **)&pv);
      updated = v12;
      if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147023728 )
      {
        v22 = (unsigned __int16 *)pv;
        LODWORD(v28) = 0;
        updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(v21, a2, v19, pv, 2, &v28);
        v12 = updated;
        if ( updated >= 0 )
        {
          updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(v23, a2, v19, v22, 1, &v28);
          v12 = updated;
          if ( updated >= 0 && !(_DWORD)v28 )
          {
            if ( v22 )
              v19 = v22;
            updated = CLockScreenApplicationManagerBase::_UpdateDeltaList(
                        v24,
                        &v27[v9],
                        &v26[v9],
                        (unsigned __int8 *)&updated + (unsigned int)v9,
                        v19,
                        v20,
                        a8,
                        0);
            v12 = updated;
            if ( updated >= 0 )
              v9 = (unsigned int)(v9 + 1);
          }
        }
        CoTaskMemFree_0(v22);
      }
    }
  }
  if ( (_DWORD)v9 )
  {
    do
    {
      CoTaskMemFree_0(v26[v8]);
      CoTaskMemFree_0(v27[v8++]);
      --v9;
    }
    while ( v9 );
    return (unsigned int)updated;
  }
  return (unsigned int)v12;
}
