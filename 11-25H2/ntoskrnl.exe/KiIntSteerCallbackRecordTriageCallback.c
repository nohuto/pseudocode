/*
 * XREFs of KiIntSteerCallbackRecordTriageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoAddTriageDumpDataBlock
 *     KiIntSteerCallbackRecordTriageCallbackInterruptRoot
 *     memset_0
 */

void __fastcall KiIntSteerCallbackRecordTriageCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  char v8; // si
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  ULONG MaxDataSize[2]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-80h]
  PKBUGCHECK_REASON_CALLBACK_RECORD v15; // [rsp+30h] [rbp-78h]
  int v16; // [rsp+38h] [rbp-70h]
  _DWORD *v17; // [rsp+40h] [rbp-68h]
  ULONG v18; // [rsp+48h] [rbp-60h]

  memset_0(MaxDataSize, 0, 0x50uLL);
  if ( Reason == KbCallbackTriageDumpData )
  {
    if ( ReasonSpecificData )
    {
      if ( ReasonSpecificDataLength >= 0x38 && (ReasonSpecificData[2] & 1) != 0 )
      {
        v14 = 0;
        v16 = 7;
        v8 = 0;
        v9 = (__int64 *)KiIntTrackRootList;
        v17 = ReasonSpecificData;
        *(_QWORD *)MaxDataSize = &KiIntSteerTriageBuffer;
        v15 = Record;
        v18 = ReasonSpecificDataLength;
        if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
        {
          while ( (unsigned int)KiIntSteerCallbackRecordTriageCallbackInterruptRoot((__int64 *)MaxDataSize, (__int64)v9) )
          {
            v9 = (__int64 *)*v9;
            if ( v9 == &KiIntTrackRootList )
            {
              goto LABEL_10;
            }
          }
          v8 = 1;
LABEL_10:
          v10 = v14;
          if ( v14 )
          {
            v11 = *(__int64 **)MaxDataSize;
            IoAddTriageDumpDataBlock(*(__int64 *)MaxDataSize, (PVOID)0x40);
            do
            {
              IoAddTriageDumpDataBlock(*v11++, (PVOID)0x120);
              --v10;
            }
            while ( v10 );
          }
          else if ( v8 )
          {
            v12 = *(_QWORD *)MaxDataSize;
            **(_QWORD **)MaxDataSize = -1LL;
            IoAddTriageDumpDataBlock(v12, (PVOID)8);
          }
        }
      }
    }
  }
}
