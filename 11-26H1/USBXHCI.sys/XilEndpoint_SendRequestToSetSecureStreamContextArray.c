/*
 * XREFs of XilEndpoint_SendRequestToSetSecureStreamContextArray
 * Callers:
 *     XilEndpoint_CommitStreamContextArrayUpdates
 * Callees:
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall XilEndpoint_SendRequestToSetSecureStreamContextArray(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        void *Src)
{
  __int64 v5; // rdi
  size_t v7; // rsi
  __int64 v9; // r12
  unsigned int v10; // ebx
  char *Pool2; // rax
  void *v12; // rbp
  int v13; // ebx
  const void *v14; // rdx
  USHORT v15; // r9
  char v17[4]; // [rsp+28h] [rbp-40h]
  char v18[4]; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+80h] [rbp+18h] BYREF

  v19 = a3;
  v5 = *(_QWORD *)(a1 + 32);
  v19 = 0;
  v7 = 16LL * a4;
  v9 = *(_QWORD *)(*(_QWORD *)v5 + 112LL);
  if ( v7 > 0xFFFFFFFF )
  {
    v10 = 0;
  }
  else
  {
    v10 = v7 + 48;
    if ( (int)v7 + 48 < (unsigned int)v7 )
    {
      v10 = 0;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'ICHX');
  v12 = Pool2;
  if ( Pool2 )
  {
    v14 = Src;
    *((_DWORD *)Pool2 + 8) = 37;
    *((_QWORD *)Pool2 + 3) = a2;
    *((_DWORD *)Pool2 + 10) = 0;
    *((_DWORD *)Pool2 + 11) = a4;
    memmove(Pool2 + 48, v14, v7);
    v13 = SecureChannel_SendRequestSynchronously(v9, v12, v10, &v19, 4);
    if ( v13 >= 0 )
    {
      v13 = v19;
      if ( v19 >= 0 )
      {
        v13 = 0;
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 20;
        *(_DWORD *)v18 = *(_DWORD *)(v5 + 160);
        *(_DWORD *)v17 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
        goto LABEL_13;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 19;
      *(_DWORD *)v18 = *(_DWORD *)(v5 + 160);
      *(_DWORD *)v17 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
LABEL_13:
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v5 + 88),
        2u,
        0xDu,
        v15,
        (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
        *(_DWORD *)v17,
        *(_DWORD *)v18);
    }
LABEL_18:
    ExFreePoolWithTag(v12, 'ICHX');
    return (unsigned int)v13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v5 + 88),
      2u,
      0xDu,
      0x12u,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
      *(_DWORD *)(v5 + 160),
      v10);
  }
  return (unsigned int)-1073741670;
}
