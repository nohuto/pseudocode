/*
 * XREFs of ?SetReferenceProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?FreeValue@CReferenceProperty@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetReferenceProperty(
        DirectComposition::CGenericMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  char v12; // r9
  __int64 v13; // rbx
  bool *v15; // rax
  __int64 *v16; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty((__int64)this, &v16, a3);
  if ( v16 == (__int64 *)(*((_QWORD *)this + 7) + 8LL * *((_QWORD *)this + 8)) )
  {
    LOBYTE(v9) = 1;
    v10 = DirectComposition::Memory::AllocateAndClear_0(0x10uLL, 1885815620LL, v9);
    v13 = v10;
    if ( !v10 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v10 = a3;
    *(_WORD *)(v10 + 4) = 4;
    *(_QWORD *)(v10 + 8) = 0LL;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericMarshaler *)((char *)this + 56),
            (struct DirectComposition::CGenericProperty *)v10,
            v11,
            v12) )
    {
      GreDeleteFastMutex((char *)v13);
      return 3221225495LL;
    }
  }
  else
  {
    v13 = *v16;
    if ( *(_BYTE *)(*v16 + 4) != 4 )
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      return 3221225485LL;
    }
  }
  if ( a4 )
  {
    DirectComposition::CResourceMarshaler::AddRef(a4);
  }
  DirectComposition::CReferenceProperty::FreeValue((DirectComposition::CReferenceProperty *)v13, a2);
  v15 = a5;
  *(_QWORD *)(v13 + 8) = a4;
  *(_BYTE *)(v13 + 5) = 1;
  *v15 = 1;
  return 0LL;
}
