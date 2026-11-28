/*
 * XREFs of RegSetValueExW @ 0x18006EB30
 * Callers:
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     SHRegWriteUSValueW @ 0x18006E930 (SHRegWriteUSValueW.c)
 *     RegSetKeyValueW @ 0x18006EA60 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x18006F574 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18006F89C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18012D804 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18012DDB0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180148DB0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180149824 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014B74C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014C308 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // r14
  LSTATUS v11; // edi
  ULONG v12; // r15d
  BYTE *v13; // rsi
  __int64 v14; // rcx
  int inited; // eax
  __int64 v16; // rcx
  ULONG v17; // eax
  unsigned __int64 v19; // r12
  DWORD v20; // edx
  unsigned __int64 v21; // r8
  BYTE *Heap; // rax
  BYTE *v23; // rax
  _DWORD v24[2]; // [rsp+30h] [rbp-68h] BYREF
  size_t Size; // [rsp+38h] [rbp-60h]
  BYTE *v26; // [rsp+40h] [rbp-58h]
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  HKEY v28; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  PCWSTR SourceString; // [rsp+A8h] [rbp+10h]

  SourceString = lpValueName;
  KeyHandle = hKey;
  DestinationString = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  LOBYTE(v24[0]) = 0;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData, v24[0]);
    return 6;
  }
  if ( Reserved )
    return 87;
  v10 = 0LL;
  v26 = 0LL;
  v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v28, (LPWCH *)&v27);
  if ( v11 )
    goto LABEL_15;
  v12 = cbData;
  if ( (cbData & 1) != 0 || dwType - 1 > 1 && dwType != 7 )
  {
    v13 = (BYTE *)lpData;
  }
  else
  {
    v13 = (BYTE *)lpData;
    if ( lpData )
    {
      v20 = cbData >> 1;
      if ( cbData >> 1 )
      {
        v21 = (unsigned __int64)&lpData[2 * v20 - 2];
        if ( *(_WORD *)v21 )
        {
          Size = 2LL * v20;
          if ( v21 >> 12 == (unsigned __int64)&lpData[Size] >> 12 && !*(_WORD *)&lpData[Size] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            v26 = Heap;
            if ( !Heap )
            {
              v11 = 8;
              goto LABEL_15;
            }
            memcpy_0(Heap, v13, Size);
            *(_WORD *)&v10[Size] = 0;
            v12 += 2;
            v13 = v10;
          }
        }
      }
    }
  }
  if ( SourceString )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( SourceString[v14] );
    if ( (unsigned __int64)(2 * v14) > 0xFFFF )
    {
      v11 = 87;
      goto LABEL_15;
    }
    DestinationString.Length = 2 * v14;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    DestinationString.Length += 2;
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      {
        if ( !v13 )
        {
          v23 = (BYTE *)v24;
          if ( v12 )
            v23 = 0LL;
          v13 = v23;
        }
        v11 = BaseRegSetValue(v19 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, dwType, v13, v12);
        v24[1] = v11;
      }
      goto LABEL_15;
    }
    v17 = BaseRegSetValueInternal(KeyHandle, &DestinationString, dwType, v13, v12);
  }
  else
  {
    v17 = RtlNtStatusToDosError(inited);
  }
  v11 = v17;
LABEL_15:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  CLOSE_LOCAL_HANDLE_INTERNAL(v28, v27);
  return v11;
}
