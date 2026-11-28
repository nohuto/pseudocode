/*
 * XREFs of PssQuerySnapshot @ 0x1800DEED0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800960E0 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _DWORD *a3, int a4)
{
  NTSTATUS Snapshot; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  NTSTATUS v12; // ecx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  _OWORD v18[15]; // [rsp+20h] [rbp-118h] BYREF
  void *retaddr; // [rsp+138h] [rbp+0h]

  memset_0(v18, 0, sizeof(v18));
  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    return RtlNtStatusToDosError(Snapshot);
  if ( a2 == 2 )
  {
    if ( a4 == 4 )
    {
      Snapshot = PssNtQuerySnapshot(a1, 2LL, v18, 4LL);
      if ( Snapshot >= 0 )
      {
        if ( Snapshot != 261 )
        {
LABEL_6:
          *a3 = v18[0];
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(Snapshot);
    }
    return 24;
  }
  if ( a2 == 1 )
  {
    if ( a4 == 8 )
    {
      Snapshot = PssNtQuerySnapshot(a1, 1LL, v18, 8LL);
      if ( Snapshot >= 0 )
      {
        if ( Snapshot != 261 )
        {
          *(_QWORD *)a3 = *(_QWORD *)&v18[0];
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(Snapshot);
    }
    return 24;
  }
  switch ( a2 )
  {
    case 0:
      if ( a4 != 704 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 0LL, v18, 240LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      if ( Snapshot == 261 )
        return 234;
      memset_0(a3, 0, 0x2C0uLL);
      PsspThunkWin32Nt_PROCESS_INFORMATION((__int64)a3, (__int64)v18);
      return 0;
    case 3:
      if ( a4 != 4 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 3LL, v18, 4LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      goto LABEL_45;
    case 4:
      if ( a4 != 4 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 4LL, v18, 4LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
LABEL_45:
      if ( Snapshot != 261 )
        goto LABEL_6;
      return 234;
    case 5:
      if ( a4 != 8 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 5LL, v18, 8LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      if ( Snapshot == 261 )
        return 234;
      *(_QWORD *)a3 = *(_QWORD *)&v18[0];
      return 0;
    case 6:
      if ( a4 != 16 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 6LL, v18, 16LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      if ( Snapshot == 261 )
        return 234;
      a3[3] = 0;
      *(_QWORD *)a3 = *(_QWORD *)&v18[0];
      a3[2] = DWORD2(v18[0]);
      return 0;
    case 7:
      if ( a4 != 96 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 7LL, v18, 96LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      if ( Snapshot == 261 )
        return 234;
      v13 = v18[1];
      *(_OWORD *)a3 = v18[0];
      v14 = v18[2];
      *((_OWORD *)a3 + 1) = v13;
      v15 = v18[3];
      *((_OWORD *)a3 + 2) = v14;
      v16 = v18[4];
      *((_OWORD *)a3 + 3) = v15;
      v17 = v18[5];
      *((_OWORD *)a3 + 4) = v16;
      *((_OWORD *)a3 + 5) = v17;
      return 0;
    case 8:
      if ( a4 != 112 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 8LL, a3, 112LL);
      if ( Snapshot < 0 )
        return RtlNtStatusToDosError(Snapshot);
      goto LABEL_28;
    case 9:
      if ( a4 != 40 )
        return 24;
      v10 = 40LL;
      v11 = 9LL;
      goto LABEL_21;
    case 10:
      if ( a4 != 16 )
        return 24;
      v10 = 16LL;
      v11 = 10LL;
LABEL_21:
      Snapshot = PssNtQuerySnapshot(a1, v11, a3, v10);
      if ( Snapshot < 0 )
      {
        v12 = Snapshot;
        return RtlNtStatusToDosError(v12);
      }
LABEL_28:
      if ( Snapshot != 261 )
        return 0;
      break;
    default:
      v12 = -1073741821;
      return RtlNtStatusToDosError(v12);
  }
  return 234;
}
