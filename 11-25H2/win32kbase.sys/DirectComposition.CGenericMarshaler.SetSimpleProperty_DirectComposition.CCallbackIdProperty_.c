/*
 * XREFs of ??$SetSimpleProperty@VCCallbackIdProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIIPEA_N@Z
 * Callers:
 *     ?SetCallbackId@CGenericMarshaler@DirectComposition@@UEAAJIPEA_N@Z
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CCallbackIdProperty>(
        __int64 a1,
        __int64 a2,
        int a3,
        _BYTE *a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // r9
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 *v13; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v13, -1);
  if ( v13 == (__int64 *)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
  {
    LOBYTE(v7) = 1;
    v8 = DirectComposition::Memory::AllocateAndClear_0(0xCuLL, 1885815620LL, v7);
    v11 = v8;
    if ( !v8 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v8 = -1;
    *(_WORD *)(v8 + 4) = 1;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)v8,
            v9,
            v10) )
    {
      GreDeleteFastMutex((char *)v11);
      return 3221225495LL;
    }
  }
  else
  {
    v11 = *v13;
    if ( *(_BYTE *)(*v13 + 4) != 1 )
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      return 3221225485LL;
    }
  }
  *(_DWORD *)(v11 + 8) = a3;
  result = 0LL;
  *(_BYTE *)(v11 + 5) = 1;
  *a4 = 1;
  return result;
}
