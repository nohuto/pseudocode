/*
 * XREFs of NtDCompositionCreateChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionCreateChannel(volatile void *Destination, volatile void *a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-34h] BYREF
  void *v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int Source; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v6 = 0;
  v8 = 0;
  Source = 0;
  v10 = 0LL;
  if ( Destination && a2 && a3 )
  {
    v9 = 0;
    RtlCopyFromUser(&v9, a2, 4uLL);
    Source = v9;
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    v6 = DirectComposition::CApplicationChannel::Create(&v8, &Source, &v10);
    if ( v6 >= 0 )
    {
      RtlCopyToUser(a2, &Source, 4uLL);
      RtlCopyToUser(Destination, &v8, 4uLL);
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (_QWORD *)MmUserProbeAddress;
      }
      *v3 = v10;
    }
  }
  return (unsigned int)v6;
}
