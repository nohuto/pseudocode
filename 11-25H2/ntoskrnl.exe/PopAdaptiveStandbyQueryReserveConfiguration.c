/*
 * XREFs of PopAdaptiveStandbyQueryReserveConfiguration
 * Callers:
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbySessionStart
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetActivityIdThread
 *     memset_0
 *     Pdcv2ActivationClientActivate
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopAdaptiveStandbyQueryReserveConfiguration(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  LPCGUID ActivityIdThread; // rax
  bool v7; // zf
  __int64 v8; // rcx
  int v9; // edi
  LPCGUID v10; // rax
  int v11; // [rsp+30h] [rbp-61h]
  LARGE_INTEGER v12; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h] BYREF
  __int64 v14; // [rsp+58h] [rbp-39h] BYREF
  int v15[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v16; // [rsp+68h] [rbp-29h]
  const wchar_t *v17; // [rsp+70h] [rbp-21h]
  __int128 v18; // [rsp+78h] [rbp-19h]
  int Src; // [rsp+88h] [rbp-9h] BYREF
  __int64 v20; // [rsp+90h] [rbp-1h]
  __int64 *v21; // [rsp+A8h] [rbp+17h]
  int v22; // [rsp+B0h] [rbp+1Fh]
  int v23; // [rsp+B4h] [rbp+23h]
  LARGE_INTEGER *v24; // [rsp+B8h] [rbp+27h]
  int v25; // [rsp+C0h] [rbp+2Fh]
  int v26; // [rsp+C4h] [rbp+33h]
  __int64 *v27; // [rsp+C8h] [rbp+37h]
  int v28; // [rsp+D0h] [rbp+3Fh]
  int v29; // [rsp+D4h] [rbp+43h]

  v12.LowPart = 0;
  result = *(_QWORD *)(a1 + 208);
  if ( result )
  {
    if ( (unsigned int)dword_140E08348 > 5 )
    {
      v23 = 0;
      v13 = result;
      v21 = &v13;
      v22 = 8;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, byte_14004F28D, ActivityIdThread, 0LL, 3, &Src);
    }
    *(_DWORD *)(a1 + 112) = 0;
    v7 = *(_BYTE *)(a1 + 120) == 0;
    result = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 104) = result;
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 560);
      if ( !v8 )
      {
        goto LABEL_9;
      }
      v16 = 0LL;
      v17 = L"Reserve Configuration Update";
      v15[0] = 1;
      v15[1] = 300;
      v18 = 0LL;
      result = Pdcv2ActivationClientActivate(
                 v8,
                 (__int64)v15,
                 0LL,
                 a4,
                 L"AdaptiveStandby",
                 v11,
                 (_QWORD *)(a1 + 128),
                 (LARGE_INTEGER)&v12);
      v9 = result;
      if ( (unsigned int)dword_140E08348 > 5 )
      {
        v23 = 0;
        v26 = 0;
        v29 = 0;
        LODWORD(v13) = result;
        v21 = &v13;
        v24 = &v12;
        v14 = *(_QWORD *)(a1 + 128);
        v27 = &v14;
        v22 = 4;
        v25 = 4;
        v28 = 8;
        v10 = IoGetActivityIdThread();
        result = tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, byte_14004F218, v10, 0LL, 5, &Src);
      }
      if ( v9 >= 0 )
      {
LABEL_9:
        *(_BYTE *)(a1 + 120) = 1;
        memset_0(&Src, 0, 0x48uLL);
        v20 = *(_QWORD *)(a1 + 208);
        Src = 20;
        return PopUmpoSendPowerMessage(&Src, 0x48uLL, 0);
      }
    }
  }
  return result;
}
