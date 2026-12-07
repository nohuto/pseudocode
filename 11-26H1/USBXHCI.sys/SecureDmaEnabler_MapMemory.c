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
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+28h] [rbp-41h]
  char v15[4]; // [rsp+28h] [rbp-41h]
  char v16[4]; // [rsp+28h] [rbp-41h]
  HANDLE GlobalHandle; // [rsp+30h] [rbp-39h] BYREF
  char v18[16]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h]
  __int128 v20; // [rsp+50h] [rbp-19h] BYREF
  __int128 v21; // [rsp+60h] [rbp-9h]
  __int128 v22; // [rsp+70h] [rbp+7h]
  __int64 v23; // [rsp+80h] [rbp+17h]

  v4 = a2->Next == 0LL;
  v23 = 0LL;
  LODWORD(v19) = 0;
  GlobalHandle = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *(_OWORD *)v18 = 0LL;
  if ( v4 )
  {
    v11 = VslCreateSecureSection(&GlobalHandle, *(PEPROCESS *)(*(_QWORD *)(a1 + 8) + 1192LL), a2, 4u, 1u);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      v23 = 0LL;
      v13 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)&v22 = 5LL;
      *(_QWORD *)&v21 = 0LL;
      *((_QWORD *)&v21 + 1) = v13;
      *((_QWORD *)&v22 + 1) = GlobalHandle;
      v20 = 0LL;
      LODWORD(v23) = a3;
      v8 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v12 + 112), &v20, 56LL, v18, 24);
      if ( v8 >= 0 )
      {
        if ( *(int *)v18 >= 0 )
        {
          *(_DWORD *)(a4 + 12) = 0;
          *(_QWORD *)a4 = *(_QWORD *)&v18[8];
          *(_QWORD *)(a4 + 16) = v19;
          *(_QWORD *)(a4 + 24) = GlobalHandle;
          *(_DWORD *)(a4 + 8) = a3;
          return (unsigned int)v8;
        }
        v8 = *(_DWORD *)v18;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v16 = *(_DWORD *)v18;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0x12u,
            0xEu,
            (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
            *(_DWORD *)v16);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v11;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0x12u,
        0xDu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        *(_DWORD *)v15);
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
      LODWORD(v14) = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0x12u,
        0xFu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        v14);
    }
  }
  return (unsigned int)v8;
}
