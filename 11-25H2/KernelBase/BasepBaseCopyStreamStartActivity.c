/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x180124C30
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18D0 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x180115A1C (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(LPGUID ActivityId)
{
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( ActivityId && !ActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, ActivityId);
    EventActivityIdControl(1u, ActivityId + 1);
    if ( (unsigned int)dword_1803ACC08 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1803ACC08, 0x400000000000LL) )
        tlgWriteTransfer_EventWriteTransfer(
          v2,
          byte_18036813B,
          ActivityId + 1,
          ActivityId,
          2u,
          (PEVENT_DATA_DESCRIPTOR)v3);
    }
    ActivityId[2].Data1 = 1;
  }
}
