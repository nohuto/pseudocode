/*
 * XREFs of OlmGetNextRscInterface @ 0x14011F254
 * Callers:
 *     OlmNotifyRscIncompatibleCallout @ 0x14011EF30 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D16C (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1400396FC (OlmReferenceAfInfo.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 */

__int64 __fastcall OlmGetNextRscInterface(__int64 i, __int64 *a2)
{
  KIRQL v4; // si
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( i )
    goto LABEL_3;
  for ( i = InterfaceList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &InterfaceList )
    {
      KeReleaseSpinLock(&InterfaceListLock, v4);
      return 0LL;
    }
    if ( *(_BYTE *)(i + 172) || *(_BYTE *)(i + 173) )
      break;
LABEL_3:
    ;
  }
  v5 = *(_DWORD *)(i + 176);
  v6 = _InterlockedIncrement64((volatile signed __int64 *)(i + 184));
  if ( (v5 & 1) != 0 )
  {
    if ( v6 > 1 )
    {
      if ( OlmInterfaceHistory )
        RhAppendHistory((unsigned int *)OlmInterfaceHistory, v6, i);
      v7 = i + 32;
      goto LABEL_12;
    }
LABEL_14:
    KeBugCheck(0x1Cu);
  }
  if ( v6 <= 1 )
    goto LABEL_14;
  if ( OlmInterfaceHistory )
    RhAppendHistory((unsigned int *)OlmInterfaceHistory, v6, i);
  v7 = i + 56;
LABEL_12:
  OlmReferenceAfInfo(v7);
  *a2 = v7;
  KeReleaseSpinLock(&InterfaceListLock, v4);
  return i;
}
