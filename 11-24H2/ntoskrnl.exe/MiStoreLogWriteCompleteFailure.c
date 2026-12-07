/*
 * XREFs of MiStoreLogWriteCompleteFailure
 * Callers:
 *     MiStoreModifiedWriteComplete
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiStoreLogWriteCompleteFailure(int a1)
{
  int v2; // [rsp+20h] [rbp-68h]
  int v3; // [rsp+28h] [rbp-60h]
  int v4; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+48h] [rbp-40h] BYREF
  int *v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+70h] [rbp-18h]
  int v8; // [rsp+74h] [rbp-14h]

  if ( *(_QWORD *)&qword_140E37698
    && **(_DWORD **)&qword_140E37698 > 5u
    && (*(_BYTE *)(*(_QWORD *)&qword_140E37698 + 16LL) & 2) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) & 2LL) == *(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) )
  {
    v8 = 0;
    v6 = &v4;
    v4 = a1;
    v7 = 4;
    tlgWriteEx_EtwWriteEx(
      *(__int64 *)&qword_140E37698,
      (unsigned __int8 *)&byte_140059CAB,
      *(__int64 *)&qword_140E37698,
      1u,
      v2,
      v3,
      3u,
      &v5);
  }
}
