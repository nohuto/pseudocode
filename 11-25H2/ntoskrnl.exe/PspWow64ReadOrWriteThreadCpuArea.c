/*
 * XREFs of PspWow64ReadOrWriteThreadCpuArea
 * Callers:
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetThreadTeb
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWow64GetCpuAreaEnabledFeatures
 *     RtlWow64GetCpuAreaInfo
 *     RtlWriteULongToUser
 */

__int64 __fastcall PspWow64ReadOrWriteThreadCpuArea(
        _KPROCESS *BugCheckParameter1,
        __int64 a2,
        char a3,
        int *a4,
        unsigned int a5,
        int a6,
        int *a7,
        bool *a8)
{
  int *v11; // r15
  __int64 ThreadTeb; // rdi
  __int64 ULong64FromUser; // rax
  __int64 v14; // rdx
  char *v15; // rbx
  char *v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  size_t v19; // rdx
  char *v20; // rcx
  unsigned __int64 v21; // r9
  char *v22; // rcx
  unsigned __int64 v23; // rax
  size_t v24; // r8
  char *v25; // rcx
  unsigned __int64 v26; // r9
  char *v27; // rcx
  unsigned __int64 v28; // rax
  _QWORD *v29; // rdi
  __int64 v30; // rbx
  signed int CpuAreaInfo; // [rsp+20h] [rbp-E8h]
  int v34; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+30h] [rbp-D8h]
  __int64 v36; // [rsp+38h] [rbp-D0h]
  volatile void *Source[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+50h] [rbp-B8h]
  __int128 Destination; // [rsp+70h] [rbp-98h] BYREF
  __int128 v40; // [rsp+80h] [rbp-88h]
  _BYTE v41[48]; // [rsp+90h] [rbp-78h] BYREF

  v36 = a2;
  memset(v41, 0, sizeof(v41));
  *(_OWORD *)Source = 0LL;
  v38 = 0LL;
  v11 = a4 + 179;
  v34 = *a4;
  PspLockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
  ThreadTeb = PsGetThreadTeb((struct _KTHREAD *)a2);
  v35 = ThreadTeb;
  if ( ThreadTeb )
  {
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v41);
    ULong64FromUser = RtlReadULong64FromUser((volatile void *)(ThreadTeb + 5256));
    if ( !ULong64FromUser )
    {
      CpuAreaInfo = -1073741811;
      goto LABEL_35;
    }
    CpuAreaInfo = RtlWow64GetCpuAreaInfo(ULong64FromUser, v14, (__int64)Source);
    if ( CpuAreaInfo < 0 )
    {
LABEL_35:
      KiUnstackDetachProcess((__int64)v41, 0);
      PspUnlockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
      return (unsigned int)CpuAreaInfo;
    }
    v15 = (char *)Source[0];
    v16 = (char *)Source[0] + 716;
    if ( !a3 )
    {
      RtlCopyToUser(Source[0], a4, 0x2CCuLL);
      if ( (v34 & 0x10040) != 0x10040 )
      {
        goto LABEL_6;
      }
      Destination = 0LL;
      v40 = 0LL;
      RtlCopyFromUser(&Destination, v16, 0x20uLL);
      v24 = (unsigned int)v11[5];
      if ( (_DWORD)v24 == DWORD1(v40) )
      {
        v25 = &v16[(int)v40];
        v26 = -1LL;
        if ( v25 >= v16 )
        {
          v26 = (unsigned __int64)&v16[(int)v40];
        }
        CpuAreaInfo = v25 < v16 ? 0xC0000095 : 0;
        if ( v25 < v16 )
        {
          goto LABEL_35;
        }
        v27 = &v15[a5];
        v28 = v26 + DWORD1(v40);
        if ( v28 <= (unsigned __int64)v27 && v27 > v15 && v28 > v26 && v26 >= (unsigned __int64)v15 )
        {
          RtlCopyToUser((volatile void *)v26, (char *)v11 + v11[4], v24);
LABEL_6:
          if ( a7 )
          {
            RtlWriteULongToUser(*((_DWORD **)&v38 + 1), *a7);
          }
LABEL_8:
          if ( a8 )
          {
            v17 = RtlReadULong64FromUser((volatile void *)(v35 + 5328));
            if ( v17 )
            {
              *a8 = (RtlReadULongFromUser((unsigned int *)(v17 + 4)) & 2) != 0;
            }
            else
            {
              *a8 = 0;
            }
          }
          goto LABEL_35;
        }
      }
      goto LABEL_19;
    }
    RtlCopyFromUser(a4, Source[0], 0x2CCuLL);
    v18 = v34;
    *a4 = v34;
    if ( (v18 & 0x10040) == 0x10040 )
    {
      Destination = 0LL;
      v40 = 0LL;
      RtlCopyFromUser(&Destination, v16, 0x20uLL);
      v19 = (unsigned int)v11[5];
      if ( (_DWORD)v19 != DWORD1(v40) )
      {
        goto LABEL_19;
      }
      v20 = &v16[(int)v40];
      v21 = -1LL;
      if ( v20 >= v16 )
      {
        v21 = (unsigned __int64)&v16[(int)v40];
      }
      CpuAreaInfo = v20 < v16 ? 0xC0000095 : 0;
      if ( v20 < v16 )
      {
        goto LABEL_35;
      }
      v22 = &v15[a5];
      v23 = v21 + DWORD1(v40);
      if ( v23 > (unsigned __int64)v22 || v22 <= v15 || v23 <= v21 || v21 < (unsigned __int64)v15 )
      {
LABEL_19:
        CpuAreaInfo = -1073741819;
        goto LABEL_35;
      }
      v29 = (_QWORD *)((char *)v11 + v11[4]);
      v30 = v29[1];
      RtlCopyFromUser(v29, (volatile void *)v21, v19);
      *v29 &= RtlWow64GetCpuAreaEnabledFeatures(&v34);
      v29[1] = v30;
      *((_OWORD *)v29 + 1) = 0LL;
      *((_OWORD *)v29 + 2) = 0LL;
      *((_OWORD *)v29 + 3) = 0LL;
    }
    if ( a7 )
    {
      *a7 = RtlReadULongFromUser(*((unsigned int **)&v38 + 1));
    }
    goto LABEL_8;
  }
  PspUnlockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
  return 3221225547LL;
}
