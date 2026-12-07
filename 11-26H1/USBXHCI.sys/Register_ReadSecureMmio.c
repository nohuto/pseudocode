/*
 * XREFs of Register_ReadSecureMmio
 * Callers:
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUchar
 *     XilRegister_ReadUlong
 *     XilRegister_ReadUlong64
 *     XilRegister_ReadUshort
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

void __fastcall Register_ReadSecureMmio(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, void *a5)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned __int64 v14; // rbx
  __int64 *p_P; // rdi
  __int64 v17; // [rsp+38h] [rbp-49h]
  _OWORD v18[2]; // [rsp+40h] [rbp-41h] BYREF
  __int128 v19; // [rsp+60h] [rbp-21h]
  unsigned __int64 v20; // [rsp+70h] [rbp-11h]
  __int64 P; // [rsp+78h] [rbp-9h] BYREF
  int v22; // [rsp+80h] [rbp-1h]

  v22 = 0;
  P = 0LL;
  v20 = 0LL;
  v7 = *(_QWORD *)(a1 + 8);
  v9 = 8LL;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v17 = *(_QWORD *)(v7 + 112);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        v10 = 2LL;
        break;
      case 2u:
        v10 = 4LL;
        break;
      case 3u:
        v10 = 8LL;
        break;
      default:
        v11 = a4;
LABEL_6:
        v13 = 0;
        goto LABEL_7;
    }
  }
  else
  {
    v10 = 1LL;
  }
  v11 = a4;
  v12 = v10 * a4;
  if ( v10 * (unsigned __int64)a4 > 0xFFFFFFFF )
  {
    goto LABEL_6;
  }
  if ( !v12 )
  {
    goto LABEL_6;
  }
  v13 = v12 + 8;
  if ( v12 + 8 < v12 )
  {
    goto LABEL_6;
  }
  if ( v13 < 0x10 )
  {
    v13 = 16;
  }
LABEL_7:
  switch ( a3 )
  {
    case 0u:
      v9 = 1LL;
      goto LABEL_11;
    case 1u:
      v9 = 2LL;
      goto LABEL_11;
    case 2u:
      v9 = 4LL;
      goto LABEL_11;
    case 3u:
LABEL_11:
      v14 = v9 * v11;
      if ( v14 <= 0xFFFFFFFF )
      {
        goto LABEL_13;
      }
      break;
  }
  LODWORD(v14) = 0;
LABEL_13:
  if ( v13 <= 0x10 )
  {
    p_P = &P;
    v13 = 16;
LABEL_15:
    *((_QWORD *)&v18[1] + 1) = *(_QWORD *)(a1 + 128);
    *((_QWORD *)&v19 + 1) = a2;
    memset(v18, 0, 24);
    *(_QWORD *)&v19 = 10LL;
    v20 = __PAIR64__(a4, a3);
    if ( (int)SecureChannel_SendRequestSynchronously(v17, v18, 56LL, p_P, v13) >= 0 )
    {
      if ( *(int *)p_P < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x5Cu,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_DWORD *)p_P);
        }
      }
      else
      {
        memmove(a5, p_P + 1, (unsigned int)v14);
      }
    }
    if ( p_P )
    {
      if ( p_P != &P )
      {
        ExFreePoolWithTag(p_P, 'ICHX');
      }
    }
    return;
  }
  p_P = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'ICHX');
  if ( p_P )
  {
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      0x5Bu,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v13);
  }
}
