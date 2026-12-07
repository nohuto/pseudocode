/*
 * XREFs of NtGdiFONTOBJ_pifi
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     FONTOBJ_pifi
 *     memmove
 */

IFIMETRICS *__fastcall NtGdiFONTOBJ_pifi(__int64 a1)
{
  IFIMETRICS *v2; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v4; // rdi
  struct PFT *v5; // rax
  FONTOBJ *v6; // rsi
  IFIMETRICS *v7; // rsi
  char *v8; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-78h] BYREF
  UMPDOBJ *v11; // [rsp+50h] [rbp-58h]
  char v12; // [rsp+B8h] [rbp+10h] BYREF
  UMPDOBJ *v13; // [rsp+C0h] [rbp+18h]

  v2 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10, CurrentThread);
  v4 = v11;
  v13 = v11;
  if ( v11 )
  {
    v5 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v11, a1);
    v6 = (FONTOBJ *)v5;
    if ( v5 )
    {
      v2 = (IFIMETRICS *)*((_QWORD *)v4 + 42);
      if ( !v2 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v12, v5);
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v12, v4, 0, 0, 0LL);
        v2 = FONTOBJ_pifi(v6);
        if ( v2 && v2 >= MmSystemRangeStart )
        {
          v7 = v2;
          v8 = UMPDOBJ::_AllocUserMem(v4, v2->cjThis, 0);
          v2 = (IFIMETRICS *)v8;
          if ( v8 )
          {
            memmove(v8, v7, v7->cjThis);
            *((_QWORD *)v4 + 42) = v2;
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v12, v4, 0LL, 0LL, 0LL);
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v12);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return v2;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return 0LL;
  }
}
