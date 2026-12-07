/*
 * XREFs of PpmSetProfilePolicySetting
 * Callers:
 *     PopSetNewPolicyValue
 * Callees:
 *     __security_check_cookie
 *     PopAcquireRwLockExclusive
 *     PpmAcquireLock
 *     PpmEventTraceProfileSetting
 *     PpmInfoAdjustSetting
 *     PpmInfoApplySettingUpdate
 *     PpmInfoReleaseLocks
 */

__int64 __fastcall PpmSetProfilePolicySetting(_QWORD *a1, _QWORD *a2, int a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r15
  bool v7; // di
  unsigned int v10; // r8d
  __int64 *v11; // r13
  __int64 v12; // rsi
  unsigned int v13; // ebp
  __int64 v14; // rdx
  char v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // rax
  __int64 *v19; // r10
  __int64 v20; // r12
  char v21; // al
  unsigned __int64 v22; // rcx
  char v23; // al
  char v24; // r8
  unsigned int i; // edx
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r10
  __int64 v30; // r12
  __int64 v31; // rax
  char v32; // al
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r15d
  unsigned __int64 v37; // rdx
  char v38; // cl
  __int64 v39; // r12
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  char v43; // [rsp+40h] [rbp-78h]
  bool v44; // [rsp+44h] [rbp-74h]
  int v45; // [rsp+4Ch] [rbp-6Ch]
  int v46; // [rsp+50h] [rbp-68h]
  int v47; // [rsp+50h] [rbp-68h]
  __int64 *v49; // [rsp+60h] [rbp-58h]
  unsigned __int64 v50; // [rsp+68h] [rbp-50h]
  __int128 v51; // [rsp+78h] [rbp-40h]
  __int64 v52; // [rsp+78h] [rbp-40h]
  __int64 v53; // [rsp+78h] [rbp-40h]

  v5 = 0;
  v6 = a3;
  v7 = 0;
  v44 = 0;
  v43 = 0;
  if ( a5 && a4 )
  {
    if ( a3 )
    {
      goto LABEL_4;
    }
    v35 = *a1 - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
    if ( *a1 == *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1 )
    {
      v35 = a1[1] - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
    }
    if ( v35 )
    {
LABEL_4:
      v10 = 0;
      v11 = (__int64 *)&off_140FC6F58;
      do
      {
        v12 = (__int64)(v11 - 1);
        v13 = 0;
        v14 = (unsigned int)((*((_BYTE *)v11 + 29) & 4) != 0) + 1;
        v51 = *(_OWORD *)*v11;
        v15 = HIBYTE(v51);
        while ( v13 < (unsigned int)v14 )
        {
          v16 = v51 - *a2;
          if ( (_QWORD)v51 == *a2 )
          {
            v16 = *((_QWORD *)&v51 + 1) - a2[1];
          }
          if ( !v16 )
          {
            v17 = v13;
            if ( (*(_BYTE *)(v12 + 37) & 1) != 0 )
            {
              PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v14, v10);
            }
            else
            {
              PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
            }
            v49 = PpmCurrentProfile;
            v45 = dword_140F0D06C;
            v18 = *a1 - *(_QWORD *)&CPER_EMPTY_GUID.Data1;
            if ( *a1 == *(_QWORD *)&CPER_EMPTY_GUID.Data1 )
            {
              v18 = a1[1] - *(_QWORD *)CPER_EMPTY_GUID.Data4;
            }
            if ( !v18 )
            {
              v52 = v6;
              v50 = 488 * v6;
              v19 = &PpmDefaultProfile[61 * v6 + 5];
              v46 = *(_DWORD *)(v12 + 32);
              v20 = (__int64)v19 + *(_QWORD *)(v12 + 24) + v13 * v46;
              if ( (*(_BYTE *)(v12 + 37) & 4) != 0 && !v13 )
              {
                v34 = v19[((unsigned __int64)*(unsigned __int8 *)(v12 + 36) >> 6) + 2];
                if ( !_bittest64(&v34, *(_BYTE *)(v12 + 36) & 0x3F) )
                {
                  v43 = 1;
                  v17 = 1;
                }
              }
              v21 = PpmInfoAdjustSetting((__int64)(v11 - 1), (__int64)&PpmDefaultProfile[61 * v6 + 5], v13, v17, a4, a5);
              v22 = 2LL * v13 + ((unsigned __int64)*(unsigned __int8 *)(v12 + 36) >> 6);
              PpmDefaultProfile[v50 / 8 + 5 + v22] |= 1LL << (*(_BYTE *)(v12 + 36) & 0x3F);
              if ( v21 )
              {
                PpmEventTraceProfileSetting(byte_140F079E8, *(_QWORD *)v12, *v11, v13, v20, v46, v6, 0);
                if ( v49 == PpmDefaultProfile )
                {
                  v7 = v45 == (_DWORD)v6;
                  v44 = v45 == (_DWORD)v6;
                }
                v36 = 0;
                if ( PpmProfileCount )
                {
                  do
                  {
                    v37 = *(unsigned __int8 *)(v12 + 36);
                    v38 = v37 & 0x3F;
                    v39 = PpmProfiles + 1056LL * v36;
                    v40 = v37 >> 6;
                    v41 = v39 + v50;
                    v42 = 1LL << v38;
                    if ( ((1LL << v38) & *(_QWORD *)(v39 + v50 + 8 * (v40 + 2LL * v13) + 40)) == 0
                      && (!v13 || (v42 & *(_QWORD *)(v41 + 8 * v40 + 40)) == 0) )
                    {
                      if ( (*(_BYTE *)(v12 + 37) & 4) != 0 && !v13 )
                      {
                        if ( v43 )
                        {
                          if ( (v42 & *(_QWORD *)(v41 + 8 * v40 + 56)) == 0 )
                          {
                            v17 = 1;
                          }
                        }
                        else
                        {
                          v17 = 0;
                        }
                      }
                      PpmInfoAdjustSetting(v12, v41 + 40, v13, v17, a4, a5);
                      if ( v49 == (__int64 *)v39 && v45 == v52 )
                      {
                        v7 = 1;
                      }
                    }
                    ++v36;
                  }
                  while ( v36 < (unsigned __int8)PpmProfileCount );
                  v44 = v7;
                }
              }
              goto LABEL_17;
            }
            for ( i = 0; ; ++i )
            {
              if ( i >= (unsigned __int8)PpmProfileCount )
              {
                PpmInfoReleaseLocks((__int64)(v11 - 1));
                return (unsigned int)-1073741275;
              }
              v27 = PpmProfiles + 1056LL * i;
              v28 = *(_QWORD *)(v27 + 12) - *a1;
              if ( !v28 )
              {
                v28 = *(_QWORD *)(v27 + 20) - a1[1];
              }
              if ( !v28 )
              {
                break;
              }
            }
            v47 = *(_DWORD *)(v12 + 32);
            v29 = v27 + 488 * v6 + 40;
            v53 = v29;
            v30 = v29 + *(_QWORD *)(v12 + 24) + v13 * v47;
            if ( (*(_BYTE *)(v12 + 37) & 4) != 0 && !v13 )
            {
              v31 = *(_QWORD *)(v29 + 8 * ((unsigned __int64)*(unsigned __int8 *)(v12 + 36) >> 6) + 16);
              if ( !_bittest64(&v31, *(_BYTE *)(v12 + 36) & 0x3F) )
              {
                v17 = 1;
              }
            }
            v32 = PpmInfoAdjustSetting((__int64)(v11 - 1), v27 + 488 * v6 + 40, v13, v17, a4, a5);
            v33 = ((unsigned __int64)*(unsigned __int8 *)(v12 + 36) >> 6) + 2LL * v13;
            *(_QWORD *)(v53 + 8 * v33) |= 1LL << (*(_BYTE *)(v12 + 36) & 0x3F);
            if ( v32 )
            {
              PpmEventTraceProfileSetting(*(_BYTE *)(v27 + 8), *(_QWORD *)v12, *v11, v13, v30, v47, v6, 0);
              v23 = 0;
              if ( v49 == (__int64 *)v27 )
              {
                v23 = v45 == (_DWORD)v6;
              }
              if ( PpmEntryLevelPerfProfile == v27
                || PpmBackgroundProfile == v27
                || PpmUtilityQosProfile == v27
                || PpmEcoQosProfile == v27
                || PpmMultimediaQosProfile == v27 )
              {
                v24 = v45 == (_DWORD)v6;
                goto LABEL_19;
              }
            }
            else
            {
LABEL_17:
              v23 = v44;
            }
            v24 = 0;
LABEL_19:
            PpmInfoApplySettingUpdate(v12, v23, v24);
            return v5;
          }
          ++v13;
          HIBYTE(v51) = ++v15;
        }
        ++v10;
        v11 += 5;
      }
      while ( v10 < 0x46 );
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
