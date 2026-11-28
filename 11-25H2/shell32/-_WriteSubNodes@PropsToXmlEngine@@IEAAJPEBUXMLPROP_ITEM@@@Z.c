/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049F9C0
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18049F3D4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18012BBFC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x18049A0F4 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A2AC (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A63C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x18049D8D8 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x18049F3B0 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18049F5AC (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049F834 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int updated; // edi
  __int64 v7; // rax
  int *v8; // rax
  int v9; // r15d
  int v10; // r14d
  PVOID Ptr; // rbx
  const struct XMLPROP_ITEM *v12; // r12
  CXPContext *v13; // r15
  int v14; // r13d
  CByteHashTable *v15; // rcx
  const struct XMLPROP_ITEM *i; // rbx
  CXmlElement *v17; // rcx
  int v18; // eax
  CXmlElement *v19; // rcx
  bool v20; // zf
  CXPContext *v21; // rcx
  int CurrentIndex; // eax
  unsigned int v23; // edi
  unsigned __int8 *v25; // [rsp+30h] [rbp-68h]
  int v26; // [rsp+40h] [rbp-58h]
  unsigned __int8 v27[8]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int8 Src[4]; // [rsp+50h] [rbp-48h] BYREF

  updated = 0;
  v7 = *((_QWORD *)*this + 2);
  if ( !v7 )
    goto LABEL_19;
  v8 = *(int **)(v7 + 24);
  if ( !v8 )
    goto LABEL_19;
  v9 = *v8;
  v10 = 0;
  v26 = *v8;
  if ( *v8 <= 0 )
    goto LABEL_19;
  do
  {
    if ( updated < 0 )
      return (unsigned int)updated;
    Ptr = DPA_GetPtr(*(HDPA *)(*((_QWORD *)*this + 2) + 24LL), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 && *((_QWORD *)a2 + 3) || *((_DWORD *)a2 + 2) == 7 )
      {
        v13 = *this;
        v14 = *((_DWORD *)Ptr + 12);
        updated = CXPContext::_EnsureIndex(*this);
        if ( updated >= 0 )
        {
          v15 = (CByteHashTable *)*((_QWORD *)v13 + 8);
          *(_DWORD *)Src = v14;
          *(_QWORD *)v27 = v12;
          updated = CByteHashTable::_AddUpdateItem(v15, 0, v27, (int *)8, Src, 4u, v25, 4u);
        }
        v9 = v26;
      }
      if ( updated >= 0 )
      {
        updated = PropsToXmlEngine::_WriteNode(
                    (PropsToXmlEngine *)this,
                    v12,
                    *((const unsigned __int16 **)Ptr + 5),
                    *((_DWORD *)Ptr + 12),
                    (struct CXmlElement *)Ptr);
        if ( updated == -2147319765 )
          updated = 0;
      }
    }
    else
    {
      updated = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, (struct CXPContext **)*this);
      if ( updated >= 0 )
        updated = (*(__int64 (__fastcall **)(PVOID, CXPContext *))(*(_QWORD *)Ptr + 24LL))(Ptr, this[1]);
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( updated >= 0 )
  {
LABEL_19:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      for ( i = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4); ; i = *(const struct XMLPROP_ITEM **)i )
      {
LABEL_49:
        if ( !i || updated < 0 )
          return (unsigned int)updated;
        if ( ((*((_DWORD *)i + 2) - 2) & 0xFFFFFFFD) == 0 )
        {
          v17 = (CXmlElement *)*((_QWORD *)*this + 2);
          if ( !v17 || !CXmlElement::FindMappedChild(v17, i, a3, a4) )
            break;
        }
        if ( (unsigned int)(*((_DWORD *)i + 2) - 6) > 1
          || (v19 = (CXmlElement *)*((_QWORD *)*this + 2)) != 0LL && CXmlElement::FindMappedChild(v19, i, a3, a4) )
        {
          if ( *((_DWORD *)i + 2) != 5 )
            continue;
          v18 = PropsToXmlEngine::_WriteRemainingOpenProps(this, i);
          goto LABEL_47;
        }
        if ( *((_DWORD *)i + 2) == 6 )
        {
          if ( !*((_QWORD *)i + 3) )
            break;
          v20 = *((_DWORD *)i + 10) == 1;
        }
        else
        {
          v20 = *((_DWORD *)i + 8) == 1;
        }
        v21 = *this;
        *(_DWORD *)Src = 0;
        if ( v20 )
        {
          CurrentIndex = CXPContext::GetCurrentIndex(v21, i, Src, (unsigned __int8 **)a4);
          if ( CurrentIndex >= 0 && *(_DWORD *)Src == -1 )
            CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, 0, 0LL);
        }
        else
        {
          CurrentIndex = CXPContext::GetNextIndex((CXmlIndexMap **)v21, i, (unsigned int *)Src);
          if ( CurrentIndex >= 0 )
          {
            v23 = *(_DWORD *)Src;
            do
              CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, v23++, 0LL);
            while ( CurrentIndex >= 0 );
          }
        }
        updated = 0;
        if ( CurrentIndex != -2147319765 )
          updated = CurrentIndex;
LABEL_48:
        ;
      }
      v18 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, 0, 0LL);
LABEL_47:
      updated = v18;
      goto LABEL_48;
    }
    if ( *((_DWORD *)a2 + 2) == 7 )
    {
      i = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
      goto LABEL_49;
    }
  }
  return (unsigned int)updated;
}
