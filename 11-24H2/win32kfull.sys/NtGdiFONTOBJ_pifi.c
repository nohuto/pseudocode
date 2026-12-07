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

IFIMETRICS *__fastcall NtGdiFONTOBJ_pifi(__int64 a1, __int64 a2)
{
  IFIMETRICS *v3; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v5; // rdi
  struct PFT *v6; // rax
  FONTOBJ *v7; // rsi
  IFIMETRICS *v8; // rsi
  char *v9; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-78h] BYREF
  struct UMPDOBJ *v12; // [rsp+50h] [rbp-58h]
  char v13; // [rsp+B8h] [rbp+10h] BYREF
  struct UMPDOBJ *v14; // [rsp+C0h] [rbp+18h]

  v3 = 0LL;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  v5 = v12;
  v14 = v12;
  if ( v12 )
  {
    v6 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v12, a1);
    v7 = (FONTOBJ *)v6;
    if ( v6 )
    {
      v3 = (IFIMETRICS *)*((_QWORD *)v5 + 42);
      if ( !v3 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v13, v6);
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v13, v5, 0, 0, 0LL);
        v3 = FONTOBJ_pifi(v7);
        if ( v3 && v3 >= MmSystemRangeStart )
        {
          v8 = v3;
          v9 = UMPDOBJ::_AllocUserMem(v5, v3->cjThis, 0);
          v3 = (IFIMETRICS *)v9;
          if ( v9 )
          {
            memmove(v9, v8, v8->cjThis);
            *((_QWORD *)v5 + 42) = v3;
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v13, v5, 0LL, 0LL, 0LL);
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v13);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return v3;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
}
