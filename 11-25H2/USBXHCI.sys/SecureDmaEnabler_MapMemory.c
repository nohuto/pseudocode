/*
 * XREFs of SecureDmaEnabler_MapMemory
 * Callers:
 *     SecureDmaEnabler_AllocateCommonBufferPage
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_MapMemory(__int64 a1, _MDL *a2, int a3, __int64 a4)
{
  bool v4; // zf
  int v8; // ebx
  NTSTATUS v9; // eax
  NTSTATUS v11; // eax
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-51h]
  char v14[4]; // [rsp+28h] [rbp-51h]
  char v15[4]; // [rsp+28h] [rbp-51h]
  HANDLE GlobalHandle; // [rsp+30h] [rbp-49h] BYREF
  char v17[16]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h]
  GUID v19; // [rsp+58h] [rbp-21h] BYREF
  __int128 v20; // [rsp+68h] [rbp-11h]
  __int128 v21; // [rsp+78h] [rbp-1h]
  __int64 v22; // [rsp+88h] [rbp+Fh]

  GlobalHandle = 0LL;
  v4 = a2->Next == 0LL;
  v22 = 0LL;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *(_OWORD *)v17 = 0LL;
  if ( v4 )
  {
    v11 = VslCreateSecureSection(&GlobalHandle, *(PEPROCESS *)(*(_QWORD *)(a1 + 8) + 1192LL), a2, 4u, 1u);
    v8 = v11;
    if ( v11 >= 0 )
    {
      *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)&v21 + 1) = GlobalHandle;
      v12 = *(_QWORD *)(a1 + 8);
      LODWORD(v21) = 5;
      LODWORD(v22) = a3;
      v8 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v12 + 112), &v19, 56, (__int64)v17, 24);
      if ( v8 >= 0 )
      {
        if ( *(int *)v17 >= 0 )
        {
          *(_DWORD *)(a4 + 12) = 0;
          *(_QWORD *)a4 = *(_QWORD *)&v17[8];
          *(_QWORD *)(a4 + 16) = v18;
          *(_QWORD *)(a4 + 24) = GlobalHandle;
          *(_DWORD *)(a4 + 8) = a3;
          return (unsigned int)v8;
        }
        v8 = *(_DWORD *)v17;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v15 = *(_DWORD *)v17;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0x12u,
            0xEu,
            (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
            *(_DWORD *)v15);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = v11;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0x12u,
        0xDu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        *(_DWORD *)v14);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0x12u,
        0xCu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids);
    }
    v8 = -1073741637;
  }
  if ( GlobalHandle )
  {
    v9 = VslDeleteSecureSection(GlobalHandle);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0x12u,
        0xFu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        v13);
    }
  }
  return (unsigned int)v8;
}
