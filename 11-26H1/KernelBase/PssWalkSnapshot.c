/*
 * XREFs of PssWalkSnapshot @ 0x180096220
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x180096538 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x180096760 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall PssWalkSnapshot(__int64 a1, int a2, __int64 a3, _OWORD *a4, unsigned int Size)
{
  NTSTATUS v9; // eax
  int v11; // edi
  int v12; // edi
  __int128 v13; // [rsp+30h] [rbp-71h] BYREF
  __int128 v14; // [rsp+40h] [rbp-61h]
  __int128 v15; // [rsp+50h] [rbp-51h]
  __int128 v16; // [rsp+60h] [rbp-41h]
  __int128 v17; // [rsp+70h] [rbp-31h]
  __int128 v18; // [rsp+80h] [rbp-21h]
  __int128 v19; // [rsp+90h] [rbp-11h]
  __int128 v20; // [rsp+A0h] [rbp-1h]
  __int128 v21; // [rsp+B0h] [rbp+Fh]
  void *retaddr; // [rsp+F8h] [rbp+57h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v9 = PssNtValidateDescriptor(a1, retaddr);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  if ( a2 == 1 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 1LL, a3 + 8, &v13, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          *a4 = v13;
          *((_DWORD *)a4 + 4) = v14;
          *((_QWORD *)a4 + 3) = *((_QWORD *)&v14 + 1);
          a4[2] = v15;
          *((_DWORD *)a4 + 12) = v16;
          *((_QWORD *)a4 + 7) = *((_QWORD *)&v16 + 1);
          *((_DWORD *)a4 + 16) = v17;
          *((_WORD *)a4 + 34) = WORD2(v17);
          *((_QWORD *)a4 + 9) = *((_QWORD *)&v17 + 1);
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(v9);
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  if ( !a2 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 0LL, a3 + 8, &v13, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          *a4 = v13;
          a4[1] = v14;
          a4[2] = v15;
          a4[3] = v16;
          *((_QWORD *)a4 + 8) = v17;
          *((_DWORD *)a4 + 18) = DWORD2(v17);
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(v9);
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( !a4 || Size == 136 )
    {
      v9 = PssNtWalkSnapshot(a1, 2LL, a3 + 8, &v13, 72);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        PsspThunkWin32Nt_HANDLE_ENTRY(a4, &v13);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( !a4 || Size == 120 )
    {
      v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, &v13, 144);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        PsspThunkWin32Nt_THREAD_ENTRY(a4, &v13);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  if ( v12 == 1 )
  {
    if ( !a4 || Size == 16 )
    {
      v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, &v13, 144);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        *(_WORD *)a4 = v21;
        *((_QWORD *)a4 + 1) = *((_QWORD *)&v20 + 1);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  return RtlNtStatusToDosError(-1073741821);
}
