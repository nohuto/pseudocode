/*
 * XREFs of CmpReorganizeHive
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpClearKeyAccessBits
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateEmptyHiveClone
 *     CmpDestroyHive
 *     CmpLockRegistry
 *     CmpLogReorganizeEvent
 *     CmpReleaseShutdownRundown
 *     CmpSwapHiveStorage
 *     CmpUnlockRegistry
 *     CmpUpdateReorganizeRegistryValues
 *     CmSiFreeMemory
 *     CmSiQuerySystemTime
 *     ExIsSoftBoot
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpReorganizeHive(ULONG_PTR BugCheckParameter3, unsigned __int16 *a2, int a3)
{
  __int64 v3; // rax
  int v6; // ecx
  struct _PRIVILEGE_SET *v8; // r13
  int v9; // eax
  LARGE_INTEGER *v10; // r9
  ULONG v11; // edx
  LARGE_INTEGER v12; // r8
  int v13; // ebx
  unsigned __int16 v15; // cx
  int EmptyHiveClone; // eax
  ULONG_PTR v17; // rsi
  ULONG v18; // ebx
  struct _PRIVILEGE_SET *Pool; // rax
  int LowPart_low; // edx
  int LowPart_high; // r9d
  int v22; // r10d
  int v23; // r8d
  int v24; // r9d
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  __int64 v27; // rcx
  LARGE_INTEGER v28; // rbx
  ULONG_PTR v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v32; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v34; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v38[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR *p_BugCheckParameter3a; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  __int64 *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  __int64 *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  char v47[32]; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int16 *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  __int16 *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  __int64 *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  LONG *p_HighPart; // [rsp+150h] [rbp+50h]
  int v59; // [rsp+158h] [rbp+58h]
  int v60; // [rsp+15Ch] [rbp+5Ch]
  char *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  LUID_AND_ATTRIBUTES *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  char *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  ULONG *p_Attributes; // [rsp+190h] [rbp+90h]
  int v69; // [rsp+198h] [rbp+98h]
  int v70; // [rsp+19Ch] [rbp+9Ch]
  __int64 *v71; // [rsp+1A0h] [rbp+A0h]
  __int64 v72; // [rsp+1A8h] [rbp+A8h]

  v3 = *(_QWORD *)(BugCheckParameter3 + 64);
  LODWORD(v30) = 0;
  v32.QuadPart = 0LL;
  BugCheckParameter3a = 0LL;
  v6 = *(_DWORD *)(v3 + 144);
  v8 = 0LL;
  v37 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    return 0;
  }
  v9 = *(_DWORD *)(BugCheckParameter3 + 160);
  if ( (v9 & 0x10) == 0 && !*(_QWORD *)(BugCheckParameter3 + 1544) )
  {
    return 0;
  }
  if ( (v9 & 0x8001) != 0 || !*(_DWORD *)(BugCheckParameter3 + 168) )
  {
    return 0;
  }
  if ( !CmpAcquireShutdownRundown() )
  {
    v13 = -1073741431;
LABEL_59:
    if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
    {
      LODWORD(BugCheckParameter3a) = v13;
      p_BugCheckParameter3a = &BugCheckParameter3a;
      v40 = 4LL;
      v41 = &v36;
      v36 = 0x1000000LL;
      v42 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09F68,
        (unsigned __int8 *)&dword_140056E34,
        0LL,
        0LL,
        4u,
        v38);
    }
    return (unsigned int)v13;
  }
  if ( (a3 & 0x400000) != 0
    && ExIsSoftBoot()
    && (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) - 1LL) > 1 )
  {
    goto LABEL_10;
  }
  CmSiQuerySystemTime(&v32);
  v10 = *(LARGE_INTEGER **)(BugCheckParameter3 + 64);
  v11 = v32.LowPart & 0xFFFFFFFC;
  v32.LowPart &= 0xFFFFFFFC;
  v12 = v10[21];
  if ( v12.QuadPart <= (unsigned __int64)v32.QuadPart
    && v32.QuadPart - v12.QuadPart < 864000000000LL * (unsigned __int64)(unsigned int)CmpReorganizeDelayDays )
  {
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v15 = 0;
    *((_QWORD *)&v37 + 1) = v10 + 6;
    do
    {
      if ( !*((_WORD *)&v10[6].LowPart + v15) )
      {
        break;
      }
      ++v15;
    }
    while ( v15 < 0x1Fu );
    a2 = (unsigned __int16 *)&v37;
    LOWORD(v37) = 2 * v15;
  }
  if ( v12.QuadPart == 2 || v12.QuadPart != 1 && (*(_DWORD *)(BugCheckParameter3 + 4112) & 0x400) == 0 )
  {
    v32.LowPart = v11 | 2;
    CmpClearKeyAccessBits(BugCheckParameter3, a2);
    CmpLockRegistry();
    HvLockHiveFlusherShared(BugCheckParameter3);
    HvLockHiveWriter(BugCheckParameter3);
    HvMarkBaseBlockDirty(BugCheckParameter3);
    *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v32;
    HvUnlockHiveWriter(BugCheckParameter3);
    HvUnlockHiveFlusherShared(BugCheckParameter3);
    CmpUnlockRegistry();
LABEL_10:
    v13 = 0;
    goto LABEL_11;
  }
  if ( v10[4].HighPart == -1 )
  {
    goto LABEL_10;
  }
  v32.LowPart = v11 | 1;
  EmptyHiveClone = CmpCreateEmptyHiveClone((__int64 *)&BugCheckParameter3a, BugCheckParameter3);
  v17 = BugCheckParameter3a;
  v13 = EmptyHiveClone;
  if ( EmptyHiveClone >= 0 )
  {
    v13 = CmpCopyKeyPartial(
            BugCheckParameter3,
            *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
            BugCheckParameter3a,
            0xFFFFFFFF,
            6,
            v29,
            0,
            (unsigned int *)&v30);
    if ( v13 >= 0 )
    {
      v18 = v30;
      *(_DWORD *)(*(_QWORD *)(v17 + 64) + 36LL) = v30;
      HvMarkBaseBlockDirty(v17);
      v13 = CmpCopySyncTree(
              BugCheckParameter3,
              *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
              v17,
              v18,
              66,
              0);
      if ( v13 >= 0 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
        v8 = Pool;
        if ( Pool )
        {
          v13 = CmCheckRegistry(v17, 2031616, (__int64)Pool);
          if ( v13 >= 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) & 4) != 0
              || *(_DWORD *)(BugCheckParameter3 + 4764) == *(_DWORD *)(v17 + 4764) )
            {
              *(_QWORD *)(v17 + 56) = 0LL;
              v25 = *(_DWORD *)(v17 + 280);
              v26 = *(_DWORD *)(BugCheckParameter3 + 280);
              CmpSwapHiveStorage(BugCheckParameter3, v17);
              if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
              {
                v27 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL);
                p_BugCheckParameter3a = (ULONG_PTR *)&v35;
                v41 = (__int64 *)&BugCheckParameter3a;
                v43 = &v30;
                v45 = &v36;
                v35 = v27;
                v40 = 8LL;
                LODWORD(BugCheckParameter3a) = v26;
                v42 = 4LL;
                LODWORD(v30) = v25;
                v44 = 4LL;
                v36 = 0x1000000LL;
                v46 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E09F68,
                  (unsigned __int8 *)&word_140056EDE,
                  0LL,
                  0LL,
                  6u,
                  v38);
              }
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              v28 = v32;
              *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v32;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
              CmpLogReorganizeEvent(a2, v26, v25);
              if ( v25 < v26 )
              {
                if ( CmpFirstReorganize )
                {
                  CmpReorganizeTotalBytesSaved = 0LL;
                  CmpReorganizeLastRun = v28;
                  CmpFirstReorganize = 0;
                }
                CmpReorganizeTotalBytesSaved += v26 - v25;
                CmpUpdateReorganizeRegistryValues();
              }
              v13 = 0;
            }
            else
            {
              if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
              {
                LODWORD(BugCheckParameter3a) = v23;
                p_BugCheckParameter3a = &BugCheckParameter3a;
                LODWORD(v30) = v24;
                v41 = &v30;
                v40 = 4LL;
                v43 = &v35;
                v42 = 4LL;
                v35 = 0x1000000LL;
                v44 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E09F68,
                  (unsigned __int8 *)&word_140056E76,
                  0LL,
                  0LL,
                  5u,
                  v38);
              }
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v32;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
              v13 = -1073741492;
            }
          }
          else
          {
            if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
            {
              LODWORD(BugCheckParameter3a) = v13;
              v48 = &BugCheckParameter3a;
              v50 = &v33;
              LowPart_low = LOWORD(v8->Privilege[0].Luid.LowPart);
              LowPart_high = HIWORD(v8->Privilege[0].Luid.LowPart);
              Privilege = v8->Privilege;
              v52 = &v34;
              p_HighPart = &v8->Privilege[0].Luid.HighPart;
              v22 = BYTE2(v8[19].Privilege[0].Luid.HighPart);
              v59 = 12 * LowPart_low;
              v63 = v8[5].Privilege;
              v64 = 12 * LowPart_high;
              p_Attributes = &v8[19].Privilege[0].Attributes;
              v71 = &v35;
              LOWORD(v30) = v22;
              v33 = LowPart_low;
              v34 = LowPart_high;
              v61 = (char *)&v8->Privilege[0].Luid + 2;
              v66 = (char *)&v8[19].Privilege[0].Luid.HighPart + 2;
              v49 = 4LL;
              v51 = 2LL;
              v53 = 2LL;
              v54 = &v30;
              v55 = 2LL;
              v57 = 2LL;
              v60 = 0;
              v62 = 2LL;
              v65 = 0;
              v67 = 2LL;
              v69 = 8 * v22;
              v70 = 0;
              v35 = 0x1000000LL;
              v72 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E09F68,
                (unsigned __int8 *)&dword_140056F34,
                0LL,
                0LL,
                0xDu,
                (PEVENT_DATA_DESCRIPTOR)v47);
            }
            if ( v13 == -1073741492 || v13 == -2147483606 )
            {
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v32;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
            }
          }
        }
        else
        {
          v13 = -1073741670;
        }
      }
    }
  }
  if ( v17 )
  {
    CmpDestroyHive(v17);
  }
LABEL_11:
  CmpReleaseShutdownRundown();
  if ( v8 )
  {
    CmSiFreeMemory(v8);
  }
  if ( v13 < 0 )
  {
    goto LABEL_59;
  }
  return (unsigned int)v13;
}
