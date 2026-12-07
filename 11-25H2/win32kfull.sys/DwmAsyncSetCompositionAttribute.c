/*
 * XREFs of DwmAsyncSetCompositionAttribute
 * Callers:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callees:
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DwmAsyncSetCompositionAttribute(PVOID Object, __int64 a2, int a3, __int128 *a4)
{
  __int64 v5; // rsi
  unsigned int v8; // ebx
  int v9; // edx
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  unsigned __int16 v13; // [rsp+20h] [rbp-49h] BYREF
  __int16 v14; // [rsp+22h] [rbp-47h]
  __int16 v15; // [rsp+24h] [rbp-45h]
  int v16; // [rsp+48h] [rbp-21h]
  int v17; // [rsp+4Ch] [rbp-1Dh]
  __int64 v18; // [rsp+50h] [rbp-19h]
  int v19; // [rsp+58h] [rbp-11h]
  int v20; // [rsp+5Ch] [rbp-Dh]
  __int128 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+70h] [rbp+7h]

  v5 = a3;
  v8 = -1073741823;
  IncrementDWMWindowUniqueness((__int64)Object, a2);
  if ( Object )
  {
    memset_0(&v13, 0, 0x58uLL);
    v14 = 88;
    v9 = word_140378688[8 * v5];
    v13 = word_140378688[8 * v5] + 24;
    if ( (unsigned __int64)v13 + 40 < 0x58 )
    {
      v14 = v13 + 40;
    }
    v10 = *a4;
    v17 = 0;
    v11 = *((_QWORD *)a4 + 2);
    v20 = v9;
    v21 = v10;
    v15 = 0x8000;
    v16 = 1073741867;
    v18 = a2;
    v19 = v5;
    v22 = v11;
    v8 = LpcRequestPort((__int64)Object, (__int64)&v13);
    ObfDereferenceObject(Object);
  }
  return v8;
}
