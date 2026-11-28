/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x18012960C
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x18011986C (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(LPGUID ActivityId)
{
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( ActivityId && !ActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, ActivityId);
    EventActivityIdControl(1u, ActivityId + 1);
    if ( (unsigned int)dword_1803ADC08 > 5 && tlgKeywordOn((__int64)&dword_1803ADC08, 0x400000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(
        v2,
        byte_180369BD3,
        ActivityId + 1,
        ActivityId,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
    ActivityId[2].Data1 = 1;
  }
}
