/*
 * XREFs of ?_VerifyTHQBlob@@YAHGGPEAE0@Z
 * Callers:
 *     ?CoreSignatureVerify@@YAHGGPEAEPEAK@Z
 * Callees:
 *     ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall _VerifyTHQBlob(__int16 a1, __int16 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  unsigned int v4; // r14d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  NTSTATUS v10; // esi
  __int64 v11; // r8
  __int64 v12; // rcx
  NTSTATUS v13; // esi
  __int64 v14; // r8
  __int64 v15; // rcx
  NTSTATUS v16; // esi
  __int64 v17; // r8
  char v19; // bl
  char v20; // di
  void *v21; // r9
  char v22; // bl
  char v23; // di
  __int64 UserSessionState; // rax
  char v25; // bl
  char v26; // di
  void *v27; // r9
  char v28; // bl
  char v29; // di
  void *v30; // r9
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-20h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+58h] [rbp-18h] BYREF
  PUCHAR pbHash; // [rsp+60h] [rbp-10h] BYREF
  const WCHAR *pPaddingInfo; // [rsp+68h] [rbp-8h] BYREF
  __int16 v35; // [rsp+90h] [rbp+20h] BYREF
  __int16 v36; // [rsp+92h] [rbp+22h]
  ULONG cbHash; // [rsp+98h] [rbp+28h] BYREF

  phAlgorithm = 0LL;
  v4 = 0;
  phKey = 0LL;
  pbHash = 0LL;
  cbHash = 0;
  pPaddingInfo = 0LL;
  v35 = a2;
  v36 = a1;
  if ( (unsigned int)_HashTHQAText((PUCHAR)&v35, 4LL, &pbHash, &cbHash) )
  {
    v10 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RSA", L"Microsoft Primitive Provider", 0);
    if ( v10 < 0 )
    {
      v25 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v9 = WPP_GLOBAL_Control->Flags[0];
        if ( (v9 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          v25 = 1;
        }
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(v9, WPP_GLOBAL_Control, v11) + 20520);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v27,
          3u,
          1u,
          0x1Bu,
          &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
          v10);
      }
    }
    else
    {
      v13 = BCryptImportKeyPair(phAlgorithm, 0LL, L"RSAPUBLICBLOB", &phKey, a4, 0x11Bu, 0);
      if ( v13 < 0 )
      {
        v28 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v12 = WPP_GLOBAL_Control->Flags[0];
          if ( (v12 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v28 = 1;
          }
        }
        v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *(void **)(W32GetUserSessionState(v12, WPP_GLOBAL_Control, v14) + 20520);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            v30,
            3u,
            1u,
            0x1Cu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
            v13);
        }
      }
      else
      {
        pPaddingInfo = L"SHA256";
        v16 = BCryptVerifySignature(phKey, &pPaddingInfo, pbHash, cbHash, a3, 0x100u, 2u);
        if ( v16 < 0 )
        {
          v19 = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v15 = WPP_GLOBAL_Control->Flags[0];
            if ( (v15 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
            {
              v19 = 1;
            }
          }
          v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = *(void **)(W32GetUserSessionState(v15, WPP_GLOBAL_Control, v17) + 20520);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              v21,
              3u,
              1u,
              0x1Du,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
              v16);
          }
        }
        else
        {
          v4 = 1;
        }
      }
    }
  }
  else
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0x1Au,
        &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
    }
  }
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
  }
  if ( pbHash )
  {
    GreDeleteFastMutex((char *)pbHash);
  }
  return v4;
}
