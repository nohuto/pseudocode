/*
 * XREFs of PssWalkSnapshot @ 0x1800A3790
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x1800A3A80 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x1800A3C88 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall PssWalkSnapshot(__int64 a1, int a2, __int64 a3, _OWORD *a4, unsigned int Size)
{
  NTSTATUS v9; // eax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int128 v14; // xmm0
  int v15; // edi
  int v16; // edi
  _OWORD v17[4]; // [rsp+30h] [rbp-71h] BYREF
  __int128 v18; // [rsp+70h] [rbp-31h]
  __int128 v19; // [rsp+80h] [rbp-21h]
  __int128 v20; // [rsp+90h] [rbp-11h]
  __int128 v21; // [rsp+A0h] [rbp-1h]
  __int128 v22; // [rsp+B0h] [rbp+Fh]
  void *retaddr; // [rsp+F8h] [rbp+57h]

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v9 = PssNtValidateDescriptor(a1, retaddr);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  if ( a2 == 1 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 1LL, a3 + 8, v17, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          *a4 = v17[0];
          *((_DWORD *)a4 + 4) = v17[1];
          *((_QWORD *)a4 + 3) = *((_QWORD *)&v17[1] + 1);
          a4[2] = v17[2];
          *((_DWORD *)a4 + 12) = v17[3];
          *((_QWORD *)a4 + 7) = *((_QWORD *)&v17[3] + 1);
          *((_DWORD *)a4 + 16) = v18;
          *((_WORD *)a4 + 34) = WORD2(v18);
          *((_QWORD *)a4 + 9) = *((_QWORD *)&v18 + 1);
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
      v9 = PssNtWalkSnapshot(a1, 0LL, a3 + 8, v17, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          v11 = *(_OWORD *)((char *)v17 + 8);
          *(_QWORD *)a4 = *(_QWORD *)&v17[0];
          v12 = *(_OWORD *)((char *)&v17[1] + 8);
          *((_QWORD *)a4 + 7) = *((_QWORD *)&v17[3] + 1);
          v13 = v18;
          *(_OWORD *)((char *)a4 + 8) = v11;
          *((_QWORD *)a4 + 8) = v13;
          v14 = *(_OWORD *)((char *)&v17[2] + 8);
          LODWORD(v13) = DWORD2(v18);
          *(_OWORD *)((char *)a4 + 24) = v12;
          *((_DWORD *)a4 + 18) = v13;
          *(_OWORD *)((char *)a4 + 40) = v14;
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(v9);
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  v15 = a2 - 2;
  if ( !v15 )
  {
    if ( !a4 || Size == 136 )
    {
      v9 = PssNtWalkSnapshot(a1, 2LL, a3 + 8, v17, 72);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        PsspThunkWin32Nt_HANDLE_ENTRY(a4, v17);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( !a4 || Size == 120 )
    {
      v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, v17, 144);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        PsspThunkWin32Nt_THREAD_ENTRY(a4, v17);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  if ( v16 == 1 )
  {
    if ( !a4 || Size == 16 )
    {
      v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, v17, 144);
      if ( v9 < 0 )
        return RtlNtStatusToDosError(v9);
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        *(_WORD *)a4 = v22;
        *((_QWORD *)a4 + 1) = *((_QWORD *)&v21 + 1);
        return 0;
      }
      return 234;
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  return RtlNtStatusToDosError(-1073741821);
}
