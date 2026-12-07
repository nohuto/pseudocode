/*
 * XREFs of BgpBcInitializeCriticalMode
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BcpFindMessage
 *     BcpGetMaxResourceProfile
 *     BcpGetProgressMessages
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDetermineFontInformation
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     Feature_50070238__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeString
 *     RtlUShortAdd
 */

__int64 __fastcall BgpBcInitializeCriticalMode(__int64 a1, int a2)
{
  bool v4; // zf
  int v5; // eax
  PCWSTR v6; // rbx
  const wchar_t *Message; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  USHORT Length; // dx
  USHORT *v13; // r8
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  const wchar_t *v21; // rax
  USHORT *v22; // r8
  const wchar_t *v23; // rax
  int ProgressMessages; // eax
  USHORT *v25; // r8
  USHORT *v26; // r8
  USHORT *v27; // r8
  USHORT *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 v33; // rdi
  __int64 Memory; // rax
  __int64 v36; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+38h] [rbp-38h] BYREF
  int v38; // [rsp+40h] [rbp-30h]
  __int128 v39; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v40[2]; // [rsp+58h] [rbp-18h] BYREF
  __int128 v41; // [rsp+60h] [rbp-10h] BYREF
  PCWSTR v42; // [rsp+A0h] [rbp+30h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp+40h] BYREF
  PCWSTR v44; // [rsp+B8h] [rbp+48h] BYREF

  v36 = 0LL;
  v42 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v39 = 0LL;
  v41 = 0LL;
  v4 = (unsigned int)Feature_50070238__private_IsEnabledDeviceUsageNoInline() == 0;
  v5 = *(_DWORD *)(a1 + 120);
  FeatureEnabledBsodRejuvenation = !v4;
  if ( (v5 & 0x400000) != 0 )
  {
    dword_140EF0630 |= 0x400000u;
  }
  else
  {
    if ( (v5 & 0x2000000) != 0 )
    {
      BcpDisplayParameters = 1;
    }
    v6 = 0LL;
    SourceString = 0LL;
    v44 = 0LL;
    if ( a2 != -1 )
    {
      Message = BcpFindMessage(0xC1008001);
      RtlInitUnicodeString(&stru_140E3EC00, Message);
      v8 = BcpFindMessage(0xC1008008);
      RtlInitUnicodeString(&stru_140E3EC20, v8);
      v9 = BcpFindMessage(0x41008009u);
      RtlInitUnicodeString(&stru_140E3EC30, v9);
      v10 = BcpFindMessage(0x41008010u);
      RtlInitUnicodeString(&usAddend, v10);
      v11 = BcpFindMessage(0x41008011u);
      RtlInitUnicodeString(&stru_140E3EC50, v11);
      if ( !FeatureEnabledBsodRejuvenation )
      {
        goto LABEL_64;
      }
      Length = stru_140E3EC50.Length;
      if ( stru_140E3EC30.Length >= stru_140E3EC50.Length )
      {
        Length = stru_140E3EC30.Length;
      }
      if ( Length < usAddend.Length )
      {
        Length = usAddend.Length;
      }
      if ( RtlUShortAdd(stru_140E3EC00.Length, Length, &pusResult) >= 0 && RtlUShortAdd(pusResult, 4u, v13) >= 0 )
      {
        qword_140E3ED60 = BgpFwAllocateMemory(pusResult);
        if ( qword_140E3ED60 )
        {
LABEL_64:
          v14 = BcpFindMessage(0xC1008003);
          RtlInitUnicodeString(&stru_140E3EC10, v14);
          v15 = BcpFindMessage(0x41008014u);
          RtlInitUnicodeString(&stru_140E3ECA0, v15);
          v16 = BcpFindMessage(0x41008015u);
          RtlInitUnicodeString(&stru_140E3ECB0, v16);
          v17 = BcpFindMessage(0x41008016u);
          RtlInitUnicodeString(&stru_140E3ECC0, v17);
          v18 = BcpFindMessage(0x41008018u);
          RtlInitUnicodeString(&stru_140E3ECD0, v18);
          v19 = BcpFindMessage(0x41008017u);
          RtlInitUnicodeString(&stru_140E3ECE0, v19);
          v20 = BcpFindMessage(0x41008019u);
          RtlInitUnicodeString(&stru_140E3ECF0, v20);
          v21 = BcpFindMessage(0x41008020u);
          RtlInitUnicodeString(&stru_140E3ED00, v21);
          if ( !FeatureEnabledBsodRejuvenation
            || RtlUShortAdd(stru_140E3ECF0.Length, stru_140E3ED00.Length, &word_140E3ED58) >= 0
            && RtlUShortAdd(word_140E3ED58, 4u, v22) >= 0
            && (qword_140E3ED50 = BgpFwAllocateMemory(word_140E3ED58)) != 0 )
          {
            v23 = BcpFindMessage(0x41008021u);
            RtlInitUnicodeString(&stru_140E3ED10, v23);
            if ( (int)BcpGetProgressMessages(0xC1008012, &SourceString, &v42) >= 0 )
            {
              RtlInitUnicodeString(&stru_140E3EC60, SourceString);
              RtlInitUnicodeString(&stru_140E3EC70, v42);
              ProgressMessages = BcpGetProgressMessages(0xC1008013, &v44, &v42);
              v6 = v44;
              if ( ProgressMessages >= 0 )
              {
                RtlInitUnicodeString(&stru_140E3EC80, v44);
                RtlInitUnicodeString(&stru_140E3EC90, v42);
                if ( !FeatureEnabledBsodRejuvenation
                  || RtlUShortAdd(stru_140E3EC60.Length, stru_140E3EC70.Length, &word_140E3ED38) >= 0
                  && RtlUShortAdd(word_140E3ED38, stru_140E3EC80.Length, v25) >= 0
                  && RtlUShortAdd(word_140E3ED38, stru_140E3EC90.Length, v26) >= 0
                  && RtlUShortAdd(word_140E3ED38, 8u, v27) >= 0
                  && (qword_140E3ED30 = BgpFwAllocateMemory(word_140E3ED38)) != 0
                  && (qword_140E3ED28 = BgpFwAllocateMemory(0x400uLL)) != 0
                  && RtlUShortAdd(stru_140E3ECA0.Length, 4u, &word_140E3ED48) >= 0
                  && RtlUShortAdd(word_140E3ED48, 0x100u, v28) >= 0
                  && (qword_140E3ED40 = BgpFwAllocateMemory(word_140E3ED48)) != 0 )
                {
                  if ( *BcpFindMessage(0x41008006u) == 48 )
                  {
                    dword_140EF0630 |= 0x20000u;
                  }
                  v40[0] = (*(_DWORD *)(a1 + 120) & 0x10000000) != 0
                         ? -14389468
                         : FeatureEnabledBsodRejuvenation != 0
                         ? -16777216
                         : -16761454;
                  v40[1] = -1;
                  for ( i = 0LL; i < 105; i += 21LL )
                  {
                    for ( j = 0LL; j < 4; ++j )
                    {
                      if ( (int)BgpFoDetermineFontInformation(
                                  dword_140E0F070[i + j],
                                  v29,
                                  v30,
                                  &v36,
                                  (unsigned int *)&v41 + 2,
                                  (__int64 **)&v41) < 0 )
                      {
                        goto LABEL_46;
                      }
                      dword_140E0F070[i + j] = DWORD2(v41);
                    }
                  }
                  HIDWORD(v41) = 0;
                  if ( (int)BcpGetMaxResourceProfile((__int128 *)v40, (unsigned __int64 *)&v39) >= 0 )
                  {
                    v33 = v39;
                    Memory = BgpFwAllocateMemory(v39);
                    if ( Memory )
                    {
                      qword_140EF0570 = 0LL;
                      BcpWorkspace = Memory;
                      v37 = __PAIR64__(HIDWORD(v36), DWORD2(v39));
                      qword_140EF0568 = v33;
                      qword_140E3ED20 = BgpDisplayCharacterGetContext((__int64)v40, (int *)&v37, 3);
                      if ( qword_140E3ED20 )
                      {
                        dword_140EF0630 |= 0x10u;
                        return 0LL;
                      }
                    }
                  }
                }
              }
            }
LABEL_46:
            if ( SourceString )
            {
              BgpFwFreeMemory((__int64)SourceString);
            }
            if ( v6 )
            {
              BgpFwFreeMemory((__int64)v6);
            }
          }
        }
      }
      if ( FeatureEnabledBsodRejuvenation )
      {
        if ( qword_140E3ED50 )
        {
          BgpFwFreeMemory(qword_140E3ED50);
        }
        if ( qword_140E3ED30 )
        {
          BgpFwFreeMemory(qword_140E3ED30);
        }
        if ( qword_140E3ED28 )
        {
          BgpFwFreeMemory(qword_140E3ED28);
        }
        if ( qword_140E3ED40 )
        {
          BgpFwFreeMemory(qword_140E3ED40);
        }
      }
      if ( qword_140E3ED20 )
      {
        BgpDisplayCharacterDestroyContext(qword_140E3ED20);
      }
    }
  }
  return 0LL;
}
