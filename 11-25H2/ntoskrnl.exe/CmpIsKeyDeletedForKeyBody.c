/*
 * XREFs of CmpIsKeyDeletedForKeyBody
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyNeedsVirtualImage
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpIsHiveAlreadyLoaded
 *     CmpLoadKeyCommon
 *     CmpNotifyChangeKey
 *     CmpResolveHiveLoadConflict
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSaveMergedKeys
 *     CmSetValueKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmEqualTrans
 */

bool __fastcall CmpIsKeyDeletedForKeyBody(__int64 a1, __int64 a2)
{
  _QWORD ***v2; // r8
  _QWORD **v3; // r11
  _QWORD *v4; // rax
  _QWORD **v5; // r9
  _QWORD **v6; // rcx
  bool i; // zf
  _QWORD *v8; // rcx
  _QWORD ***v10; // r10

  if ( (*(_DWORD *)(a1 + 48) & 9) != 0 )
  {
    return 1;
  }
  if ( a2 )
  {
    v2 = (_QWORD ***)(*(_QWORD *)(a1 + 8) + 208LL);
    v3 = *v2;
    v4 = *v2;
    if ( v2 != *v2 )
    {
      v4 = *v3;
    }
    v5 = 0LL;
    v6 = v3 - 4;
    for ( i = v2 == v3; ; i = v2 == v10 )
    {
      if ( !i )
      {
        v5 = v6;
      }
      v8 = v4;
      if ( !v5 )
      {
        break;
      }
      if ( *((_DWORD *)v5 + 17) == 2 )
      {
        return CmEqualTrans((__int64)v5[7], a2) != 0;
      }
      v4 = *v2;
      if ( v8 )
      {
        v4 = v8;
      }
      v10 = (_QWORD ***)v4;
      if ( v2 != v4 )
      {
        v4 = (_QWORD *)*v4;
      }
      v5 = 0LL;
      v6 = v10 - 4;
    }
  }
  return 0;
}
