/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18049E3D0
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18049E2A4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A2AC (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x18049DBE4 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18049E2A4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049E8A0 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x18049EA8C (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18049F07C (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  __int64 v4; // rcx
  const struct XMLPROP_ITEM *v7; // r14
  int v8; // eax
  int v9; // esi
  __int64 v10; // r14
  const unsigned __int16 *v11; // rbx
  __int64 v12; // rcx
  const struct XMLPROP_ITEM *MappedElementItem; // rbx
  unsigned __int8 **v14; // r9
  int CurrentIndex; // eax
  CXPContext *v16; // rcx
  unsigned __int16 *v18; // [rsp+20h] [rbp-20h] BYREF
  XmlNodeType v19; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+2Ch] [rbp-14h] BYREF
  int v21; // [rsp+30h] [rbp-10h] BYREF

  v19 = XmlNodeType_None;
  v4 = *((_QWORD *)this + 1);
  v7 = a2;
  while ( 1 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, XmlNodeType *))(*(_QWORD *)v4 + 48LL))(v4, &v19);
    if ( v9 )
      return (unsigned int)v9;
    if ( v19 == XmlNodeType_Element )
    {
      v12 = *((_QWORD *)this + 1);
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, &v18, 0LL);
      if ( v9 < 0 )
        goto LABEL_39;
      MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v18);
      CurrentIndex = 0;
      if ( MappedElementItem
        && (*((_DWORD *)MappedElementItem + 2) == 6 && *((_DWORD *)MappedElementItem + 10) == 1
         || *((_DWORD *)MappedElementItem + 2) == 7 && *((_DWORD *)MappedElementItem + 8) == 1)
        && (v16 = *(CXPContext **)this,
            v20 = 0,
            CurrentIndex = CXPContext::GetCurrentIndex(v16, MappedElementItem, (unsigned __int8 *)&v20, v14),
            v9 = CurrentIndex,
            CurrentIndex >= 0)
        && v20 != -1 )
      {
        MappedElementItem = 0LL;
      }
      else
      {
        v9 = CurrentIndex;
        if ( CurrentIndex < 0 )
          goto LABEL_39;
        if ( MappedElementItem )
        {
LABEL_37:
          v8 = XmlToPropsEngine::_ProcessElement(this, MappedElementItem, 0);
          goto LABEL_38;
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
        goto LABEL_37;
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
      {
        v20 = 0;
        v21 = 0;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 1) + 192LL))(
               *((_QWORD *)this + 1),
               &v20) >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                     *((_QWORD *)this + 1),
                     &v19)
               && (v19 != XmlNodeType_EndElement
                || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v21) < 0
                || v21 != v20 + 1) )
            ;
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( v19 != XmlNodeType_Text && v19 != XmlNodeType_CDATA )
      {
        if ( (unsigned int)(v19 - 7) > 1 )
          goto LABEL_39;
LABEL_6:
        v8 = XmlToPropsEngine::_StoreUnmappedEntity(this, v19);
LABEL_38:
        v9 = v8;
        goto LABEL_39;
      }
      if ( !v7 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
          goto LABEL_39;
        goto LABEL_6;
      }
      if ( a3 && *(_QWORD *)a3 )
      {
        v9 = XmlToPropsEngine::_SaveValueIntoPropStore(this, a2, *(const unsigned __int16 **)a3, *((_WORD *)a3 + 4));
        if ( v9 >= 0 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)this + 16LL);
          if ( v10 )
          {
            v11 = *(const unsigned __int16 **)a3;
            CoTaskMemFree(*(LPVOID *)(v10 + 40));
            *(_QWORD *)(v10 + 40) = v11;
            *(_QWORD *)a3 = 0LL;
          }
        }
      }
      else
      {
        v9 = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
      }
      v7 = 0LL;
    }
LABEL_39:
    if ( v19 == XmlNodeType_EndElement )
      return (unsigned int)v9;
LABEL_40:
    v4 = *((_QWORD *)this + 1);
  }
}
