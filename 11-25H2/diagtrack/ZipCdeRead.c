/*
 * XREFs of ZipCdeRead @ 0x18035189C
 * Callers:
 *     ZipCdRead @ 0x180351520 (ZipCdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     ZippCdeFindZip64Ebh @ 0x180351DF4 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadZip64Eb @ 0x180352498 (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x180352638 (ZippCdeVerify.c)
 */

__int64 __fastcall ZipCdeRead(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  __int64 v8; // rbx
  int Cfh; // eax
  int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // r10d
  int v13; // r10d
  unsigned __int16 v15; // [rsp+50h] [rbp+8h] BYREF

  v6 = a6;
  v15 = 0;
  v8 = a1;
  if ( a6 )
    *a6 = 0;
  if ( !a1 || !a2 || !a4 || !v6 )
  {
    v13 = -2147024809;
    goto LABEL_19;
  }
  a1 = a5;
  if ( a5 < a3 || a5 - a3 >= a4 )
  {
    v13 = -2147483637;
LABEL_19:
    v10 = v13;
    goto LABEL_20;
  }
  *(_QWORD *)(v8 + 176) = a5;
  Cfh = ZippCdeReadCfh(*(_QWORD *)v8, a2, a3, a4, a1, v8 + 8);
  if ( Cfh < 0
    || (v11 = *(_QWORD *)(v8 + 56)) != 0
    && (Cfh = ZippCdeFindZip64Ebh(v11, *(unsigned __int16 *)(v8 + 42), &v15), Cfh != -2147023728)
    && (Cfh < 0
     || (Cfh = ZippCdeReadZip64Eb(
                 *(_QWORD *)(v8 + 56),
                 *(unsigned __int16 *)(v8 + 42),
                 v15,
                 *(_DWORD *)(v8 + 36),
                 *(_DWORD *)(v8 + 32),
                 *(_DWORD *)(v8 + 76),
                 *(_WORD *)(v8 + 66),
                 v8 + 80),
         Cfh < 0))
    || (Cfh = ZippCdeVerify(v8, a3), Cfh < 0) )
  {
    v10 = Cfh;
LABEL_20:
    LogErrorFxn(a1, v10);
    return v12;
  }
  v12 = 0;
  *v6 = *(unsigned __int16 *)(v8 + 40) + 46 + *(unsigned __int16 *)(v8 + 42) + *(unsigned __int16 *)(v8 + 64);
  return v12;
}
