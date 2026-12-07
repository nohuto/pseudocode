/*
 * XREFs of ?TryUnlockSurface@UMPDOBJ@@SA_NPEAU_SURFOBJ@@@Z
 * Callers:
 *     NtGdiEngUnlockSurface
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     _tlgKeywordOn
 */

char __fastcall UMPDOBJ::TryUnlockSurface(struct _SURFOBJ *a1)
{
  __int64 v1; // rdi
  char v2; // bl
  signed __int64 v4; // rax
  __int64 v5; // rtt
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+A0h] [rbp+8h] BYREF
  int v13; // [rsp+A8h] [rbp+10h] BYREF
  int v14; // [rsp+B0h] [rbp+18h] BYREF
  LONG *p_lDelta; // [rsp+B8h] [rbp+20h]

  v1 = 0LL;
  v2 = 0;
  LOBYTE(v12) = 0;
  if ( a1 )
  {
    p_lDelta = &a1[-1].lDelta;
    if ( a1[-1].lDelta != 1431130959 )
    {
      return 0;
    }
    v1 = *((_QWORD *)p_lDelta + 1);
    if ( !v1 )
    {
      return 0;
    }
    EngFreeUserMem(p_lDelta);
  }
  if ( v1 )
  {
    SURFREF::SURFREF((SURFREF *)v10, v1);
    if ( !v11
      || (*(_DWORD *)(v11 + 112) & 0x240000) != 0x240000
      || (v4 = *(_QWORD *)(v11 + 560), v2 = 1, !v4)
      || (v5 = *(_QWORD *)(v11 + 560),
          v5 != _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 560), v4 - 1, v4)) )
    {
      v2 = 0;
      if ( (unsigned int)dword_1403BEC98 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
        {
          v12 = v8;
          v13 = 4;
          v9 = 0x1000000LL;
          v14 = 75782;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v6,
            byte_14038D725,
            v7,
            v8,
            (__int64)&v14,
            (__int64)&v9,
            (__int64)&v13,
            (__int64)&v12);
        }
      }
    }
    SURFREF::~SURFREF((SURFREF *)v10);
  }
  return v2;
}
