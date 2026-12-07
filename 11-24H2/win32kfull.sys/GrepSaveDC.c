/*
 * XREFs of ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreSaveDC
 *     NtGdiSaveDC
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bSavePath@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?vRestorePath@@YAXAEAVXDCOBJ@@J@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 */

__int64 __fastcall GrepSaveDC(struct XDCOBJ *a1, int a2)
{
  _QWORD *v2; // rdi
  unsigned int v3; // esi
  __int64 v5; // rdx
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // r13
  unsigned int v9; // r13d
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h]
  _QWORD v16[5]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-8h]
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+50h]
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  v2 = (_QWORD *)*((_QWORD *)a1 + 2);
  v3 = 0;
  if ( !a2 && (*(_DWORD *)(HmgPentryFromPobjFast((__int64)v2, *(_QWORD *)a1) + 8) & 0xFFFFFFFE) == 0 )
  {
    EngSetLastError(6u);
    return v3;
  }
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v6 = *(_DWORD *)(v5 + 152);
  if ( (v6 & 0x1000) != 0 )
  {
    GreDCSelectBrush(*(_QWORD *)a1, *(_QWORD *)(v5 + 160));
  }
  if ( (v6 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  v18 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  if ( (*(_DWORD *)(v18 + 40) & 1) != 0 )
  {
    GrepLockVisRgnFast((__int64)v2);
  }
  SEMOBJ<13>::SEMOBJ<13>(&v20, v2);
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
  if ( v7 )
  {
    DC::bMakeInfoDC(*(_QWORD *)a1, 0LL);
  }
  DCMEMOBJ::DCMEMOBJ((__int64)v16, (__int64)a1);
  if ( v16[0] )
  {
    PDEVOBJ::vReferencePdevFast((__int64)&v18, (__int64)v2);
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    *(_QWORD *)(*(_QWORD *)a1 + 112LL) = *(_QWORD *)v16[0];
    v19 = v8;
    if ( (unsigned int)bSavePath(a1) )
    {
      v9 = *(_DWORD *)(v16[0] + 104LL);
      if ( (char *)bSaveRegion == (char *)bSavePath )
      {
        v10 = bSavePath(a1);
      }
      else
      {
        v10 = bSaveRegion(a1, v9 + 1);
      }
      if ( v10 )
      {
        LODWORD(v15) = 0;
        if ( (unsigned int)GreSetDCOwnerExFastOpt(v16[2], *(_QWORD *)v16[0], 2147483666LL, 0LL, v15) )
        {
          v17 = 1;
          PDEVOBJ::vUnreferencePdevFast((__int64)&v18, (__int64)v2);
          if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 )
          {
            *(_DWORD *)(v16[0] + 36LL) |= 0x4000u;
          }
          v11 = *(_QWORD *)(v16[0] + 496LL);
          if ( v11 )
          {
            v12 = *(_DWORD *)(v11 + 112);
            if ( (v12 & 0x800) != 0 )
            {
              INC_SHARE_REF_CNT_FAST((__int64)v2, *(_QWORD *)(v16[0] + 496LL));
            }
            else if ( v12 >= 0 )
            {
              INC_SHARE_REF_CNT(*(_QWORD *)(v16[0] + 496LL));
              ++*(_DWORD *)(v11 + 168);
            }
          }
          INC_SHARE_REF_CNT_FAST((__int64)v2, *(_QWORD *)(*(_QWORD *)a1 + 136LL));
          INC_SHARE_REF_CNT_FAST((__int64)v2, *(_QWORD *)(*(_QWORD *)a1 + 144LL));
          INC_SHARE_REF_CNT_FAST((__int64)v2, *(_QWORD *)(*(_QWORD *)a1 + 152LL));
          INC_SHARE_REF_CNT_FAST((__int64)v2, *(_QWORD *)(*(_QWORD *)a1 + 96LL));
          v13 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
          if ( v13 != v2[471] )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 56));
          }
          v3 = *(_DWORD *)(*(_QWORD *)a1 + 104LL);
          *(_DWORD *)(*(_QWORD *)a1 + 104LL) = v3 + 1;
          goto LABEL_31;
        }
        vRestoreRegion((__int64)a1, v9);
      }
      vRestorePath(a1);
      v8 = v19;
    }
    if ( a1 )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 112LL) = v8;
    }
    goto LABEL_31;
  }
  EngSetLastError(8u);
LABEL_31:
  DCMEMOBJ::~DCMEMOBJ((__int64)v16);
  if ( v7 )
  {
    DC::bMakeInfoDC(*(_QWORD *)a1, 1LL);
  }
  if ( (*(_DWORD *)(v18 + 40) & 1) != 0 )
  {
    GrepUnlockVisRgnFast((__int64)v2);
  }
  SEMOBJ<13>::vUnlock(&v20);
  return v3;
}
