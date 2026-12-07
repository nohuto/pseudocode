/*
 * XREFs of ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisRemoveOpenFromGlobalList(struct _NDIS_OPEN_BLOCK *a1)
{
  unsigned __int8 v2; // di
  KIRQL v3; // dl
  struct _NDIS_OPEN_BLOCK **i; // rcx
  struct _NDIS_OPEN_BLOCK *v5; // rax

  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x73u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  for ( i = &ndisGlobalOpenList; ; i = &v5->NextGlobalOpen )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v5 == a1 )
    {
      v2 = 1;
      *i = a1->NextGlobalOpen;
      break;
    }
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x74u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
  return v2;
}
