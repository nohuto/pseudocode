/*
 * XREFs of ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJI_JPEA_N@Z
 * Callers:
 *     ?SetIntegerProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CIntegerProperty>(
        __int64 a1,
        int a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  char v11; // r9
  __int64 v12; // rbx
  __int64 result; // rax
  __int64 *v14; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v14, a2);
  if ( v14 == (__int64 *)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
  {
    LOBYTE(v8) = 1;
    v9 = DirectComposition::Memory::AllocateAndClear_0(0x10uLL, 1885815620LL, v8);
    v12 = v9;
    if ( !v9 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v9 = a2;
    *(_WORD *)(v9 + 4) = 0;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)v9,
            v10,
            v11) )
    {
      GreDeleteFastMutex((char *)v12);
      return 3221225495LL;
    }
  }
  else
  {
    v12 = *v14;
    if ( *(_BYTE *)(*v14 + 4) )
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      return 3221225485LL;
    }
  }
  *(_QWORD *)(v12 + 8) = a3;
  result = 0LL;
  *(_BYTE *)(v12 + 5) = 1;
  *a4 = 1;
  return result;
}
