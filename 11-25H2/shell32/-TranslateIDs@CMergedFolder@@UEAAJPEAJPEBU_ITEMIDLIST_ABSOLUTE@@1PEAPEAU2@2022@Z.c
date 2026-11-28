/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1803F5400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18006FB40 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803F59C4 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1803F6884 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1803F7014 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v12; // r12
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v15; // rax
  struct _ITEMIDLIST_ABSOLUTE **v17; // rax
  CMergedFolder *v18; // r14
  int IsChildIDInternal; // ebp
  int v20; // eax
  unsigned int v21; // edx
  int v22; // ecx
  int v23; // ebx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int *v29; // r8
  struct _ITEMIDLIST_ABSOLUTE **v30; // r9
  int v31; // r8d
  struct CMergedFldrNamespace *v32; // rdx
  int v33; // eax
  int *v34; // r15
  int v35; // eax
  struct CMergedFldrNamespace *v36; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v37; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v38; // [rsp+28h] [rbp-C0h]
  int v39; // [rsp+50h] [rbp-98h] BYREF
  int v40; // [rsp+54h] [rbp-94h] BYREF
  struct CMergedFldrNamespace *v41; // [rsp+58h] [rbp-90h]
  struct _ITEMIDLIST_ABSOLUTE **v42; // [rsp+60h] [rbp-88h]
  int *v43; // [rsp+68h] [rbp-80h]
  LPCITEMIDLIST pidl2; // [rsp+70h] [rbp-78h]
  struct CMergedFldrNamespace *v45; // [rsp+78h] [rbp-70h]
  struct _ITEMIDLIST_ABSOLUTE **v46; // [rsp+80h] [rbp-68h]
  int v47; // [rsp+88h] [rbp-60h] BYREF

  v12 = a5;
  v43 = a7;
  v46 = a8;
  v42 = a9;
  pidl2 = a4;
  if ( !a2 )
    return 2147942487LL;
  if ( !a5 )
    return 2147942487LL;
  if ( !a6 )
    return 2147942487LL;
  if ( !a7 )
    return 2147942487LL;
  if ( !a8 )
    return 2147942487LL;
  if ( !a9 )
    return 2147942487LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  if ( (int)CMergedFolder::_IsWrap(ID) >= 0 )
    return 2147942487LL;
  v15 = (const struct _ITEMID_CHILD *)ILFindLastID(a4);
  if ( (int)CMergedFolder::_IsWrap(v15) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *a7 = -1;
    v17 = v42;
    v18 = (CMergedFolder *)((char *)this - 48);
    *a8 = 0LL;
    v41 = 0LL;
    v45 = 0LL;
    *v17 = 0LL;
    v39 = 0;
    v40 = 0;
    *a5 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *a6 = (struct _ITEMIDLIST_ABSOLUTE *)a4;
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(v18, a3, 0, &v39);
    if ( IsChildIDInternal )
      v41 = CMergedFolder::_Namespace(v18, v39);
    v20 = CMergedFolder::_IsChildIDInternal(v18, pidl2, 0, &v40);
    v47 = v20;
    if ( v20 )
    {
      v45 = CMergedFolder::_Namespace(v18, v40);
      v20 = v47;
    }
    v21 = -2147467259;
    if ( !IsChildIDInternal && !v20 )
      return v21;
    v22 = *a2;
    v21 = 0;
    v23 = 0;
    if ( *a2 > 32 )
    {
      if ( v22 != 64 && v22 != 4096 && v22 != 0x2000 )
      {
        if ( v22 != 0x20000 )
          return v21;
        v23 = 1;
        goto LABEL_39;
      }
    }
    else if ( v22 != 32 )
    {
      v24 = v22 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 2;
          if ( !v26 )
            goto LABEL_28;
          v27 = v26 - 4;
          if ( v27 )
          {
            if ( v27 != 8 )
              return v21;
            v23 = 1;
LABEL_28:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v18,
                                     v41,
                                     v39,
                                     v23,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     a5,
                                     a6);
            return v21;
          }
          v23 = 1;
        }
        if ( !IsChildIDInternal )
          return v21;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v18,
                               v41,
                               v39,
                               v23,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               a5,
                               a6);
      }
LABEL_39:
      v29 = a2;
      v30 = a6;
      if ( IsChildIDInternal )
      {
        v31 = v39;
        v32 = v41;
        *a2 = v23 != 0 ? 16 : 4;
        v33 = CMergedFolder::_TransformSingleNotify(
                v18,
                v32,
                v31,
                v23,
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                a2,
                a5,
                a6);
        v34 = v43;
        v21 = v33;
        v12 = v46;
        v29 = v43;
        v30 = v42;
        if ( v33 < 0 )
          return v21;
      }
      else
      {
        v34 = v43;
      }
      v35 = v47;
      if ( v47 )
      {
        v36 = v45;
        v38 = (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
        *v29 = v23 != 0 ? 8 : 2;
        v21 = CMergedFolder::_TransformSingleNotify(v18, v36, v40, v23, 1, v38, v29, v12, v30);
        if ( (v21 & 0x80000000) != 0 )
          return v21;
        v35 = v47;
      }
      if ( IsChildIDInternal && v35 && (*a2 == 16 || *a2 == 4) && (*v34 == 8 || *v34 == 2) )
      {
        v37 = v46;
        *a2 = v23 != 0 ? 0x20000 : 1;
        *v34 = -1;
        *a6 = *v37;
        *v37 = 0LL;
      }
      return v21;
    }
    if ( !IsChildIDInternal )
      return v21;
    v47 = 0;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v18,
                           v41,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v47,
                           a5);
  }
  return 0LL;
}
