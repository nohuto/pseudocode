/*
 * XREFs of ?TryLockSurface@UMPDOBJ@@SAPEAU_SURFOBJ@@PEAUHSURF__@@@Z
 * Callers:
 *     NtGdiEngLockSurface
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 */

struct _SURFOBJ *__fastcall UMPDOBJ::TryLockSurface(HSURF a1)
{
  _DWORD *v2; // rdi
  SURFOBJ *v3; // rax
  SURFOBJ *v4; // rsi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int128 v9; // xmm4
  HDEV hdev; // rax
  unsigned __int64 pvScan0; // rax
  PVOID v12; // rtt
  unsigned __int64 pvBits; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 v18; // [rsp+50h] [rbp-68h]
  PVOID pv; // [rsp+C0h] [rbp+8h] BYREF
  SURFOBJ *v20; // [rsp+C8h] [rbp+10h] BYREF
  int v21; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+20h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v3 = EngLockSurface(a1);
    v4 = v3;
    v20 = v3;
    if ( v3 )
    {
      if ( ((__int64)v3[1].hsurf & 0x240000) == 0x240000 )
      {
        v2 = EngAllocUserMem(0x60uLL, 0x706D7547u);
        pv = v2;
        if ( !v2 )
        {
          goto LABEL_11;
        }
        v5 = *(_OWORD *)&v4->dhsurf;
        v6 = *(_OWORD *)&v4->dhpdev;
        *(_QWORD *)&v18 = v6;
        v7 = *(_OWORD *)&v4->sizlBitmap.cx;
        v8 = *(_OWORD *)&v4->pvBits;
        v9 = *(_OWORD *)&v4->lDelta;
        hdev = v4->hdev;
        if ( hdev )
        {
          *((_QWORD *)&v18 + 1) = *((_QWORD *)hdev + 2);
          v6 = v18;
        }
        *v2 = 1431130959;
        *((_QWORD *)v2 + 1) = a1;
        *((_OWORD *)v2 + 1) = v5;
        *((_OWORD *)v2 + 2) = v6;
        *((_OWORD *)v2 + 3) = v7;
        *((_OWORD *)v2 + 4) = v8;
        *((_OWORD *)v2 + 5) = v9;
        if ( (_QWORD)v6 )
        {
          *((_QWORD *)v2 + 4) = *(_QWORD *)(v6 + 8);
        }
        pvScan0 = (unsigned __int64)v4[6].pvScan0;
        if ( pvScan0 + 1 >= pvScan0 )
        {
          v12 = v4[6].pvScan0;
          if ( v12 == (PVOID)_InterlockedCompareExchange64(
                               (volatile signed __int64 *)&v4[6].pvScan0,
                               pvScan0 + 1,
                               pvScan0) )
          {
            goto LABEL_11;
          }
        }
        EngFreeUserMem(v2);
        v2 = 0LL;
        if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
        {
          goto LABEL_11;
        }
        LODWORD(v20) = 2;
      }
      else
      {
        pvBits = (unsigned __int64)v3->pvBits;
        if ( pvBits && !v3->iType && pvBits >= (unsigned __int64)MmSystemRangeStart
          || (unsigned int)dword_1403BEC98 <= 5
          || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
        {
          goto LABEL_11;
        }
        LODWORD(v20) = 1;
      }
      LODWORD(pv) = 0;
      v22 = 0x1000000LL;
      v21 = 75782;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        byte_14038D725,
        v16,
        v17,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v20,
        (__int64)&pv);
LABEL_11:
      EngUnlockSurface(v4);
      return (struct _SURFOBJ *)((unsigned __int64)(v2 + 4) & -(__int64)(v2 != 0LL));
    }
  }
  return 0LL;
}
