/*
 * XREFs of ?SetCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAVDMMVIDPNSOURCEMODESET@@@Z
 * Callers:
 *     ?AssignSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 */

__int64 __fastcall DMMVIDPNSOURCE::SetCofuncModeSet(DMMVIDPNSOURCE *this, struct DMMVIDPNSOURCEMODESET **a2)
{
  __int64 *v4; // rbp
  __int64 *v5; // rsi
  _DWORD *v6; // rdx
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // rdi
  __int64 v11; // r11
  _QWORD *v12; // rdx
  _QWORD *v13; // rax

  if ( a2[6] == (struct DMMVIDPNSOURCEMODESET *)(a2 + 6) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 937;
    return result;
  }
  v4 = (__int64 *)((char *)this + 120);
  if ( a2 == *((struct DMMVIDPNSOURCEMODESET ***)this + 15) )
  {
    v5 = (__int64 *)((char *)this + 104);
    v6 = *(_DWORD **)(*((_QWORD *)this + 13) + 144LL);
    if ( v6 )
    {
      v8 = Set<DMMVIDPNSOURCEMODE>::FindByValue((__int64)(a2 + 3), v6);
      if ( !v8 )
      {
        WdLogSingleEntry0(2LL);
        result = 3223192338LL;
        WdLogGlobalForLineNumber = 964;
        return result;
      }
      DMMVIDPNSOURCEMODESET::PinMode((DMMVIDPNSOURCEMODESET *)a2, *(_DWORD *)(v8 + 24));
    }
    *(_BYTE *)(*v5 + 136) = 0;
    if ( *(_DWORD *)(*v5 + 96) > 1u )
    {
      v9 = *((_QWORD *)this + 14);
      v10 = *v5;
      if ( !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
              v9,
              *v5) )
      {
        v12 = *(_QWORD **)(v11 + 24);
        v13 = (_QWORD *)(v10 + 8);
        if ( *v12 != v11 + 16 )
        {
          __fastfail(3u);
        }
        *v13 = v11 + 16;
        *(_QWORD *)(v10 + 16) = v12;
        *v12 = v13;
        *(_QWORD *)(v11 + 24) = v13;
        ++*(_QWORD *)(v11 + 32);
      }
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(v5, (__int64)a2);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(v4, 0LL);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 946;
  }
  return result;
}
