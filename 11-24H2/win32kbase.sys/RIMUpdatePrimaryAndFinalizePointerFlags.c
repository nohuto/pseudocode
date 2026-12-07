/*
 * XREFs of RIMUpdatePrimaryAndFinalizePointerFlags
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsPointerInputTypeRedirected
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     rimFinalizePointerFlags
 *     RIMGetPointerInputType
 *     rimIsPointerDevicePrimaryContactDown
 *     RIMUpdatePrimaryDevice
 */

void __fastcall RIMUpdatePrimaryAndFinalizePointerFlags(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 v3; // r12
  _DWORD *v4; // r14
  int v5; // r13d
  __int64 active; // rax
  int v8; // esi
  __int64 v9; // xmm1_8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // edx
  _DWORD *v13; // rbx
  _DWORD *v14; // rcx
  int v15; // r12d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int IsPointerInputTypeRedirected; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // r15d
  __int64 v23; // rdx
  _DWORD *v24; // rax
  int v25; // ecx
  int v26; // eax
  int v27; // r14d
  __int64 v28; // rcx
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // r8
  bool v32; // zf
  __int128 v33; // [rsp+20h] [rbp-38h] BYREF
  __int64 v34; // [rsp+30h] [rbp-28h]
  __int64 v35; // [rsp+38h] [rbp-20h] BYREF
  int v36; // [rsp+40h] [rbp-18h]
  __int64 v37; // [rsp+48h] [rbp-10h]
  int IsContactDeliveringPointerData; // [rsp+B8h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  IsContactDeliveringPointerData = 0;
  v4 = 0LL;
  v5 = 0;
  active = RIMCmActiveContactsBeginNoButton((__int64)&v35, a2);
  v8 = 1;
  v9 = *(_QWORD *)(active + 16);
  v33 = *(_OWORD *)active;
  v34 = v9;
  while ( 1 )
  {
    RIMCmActiveContactsEnd((__int64)&v35, a2);
    if ( (_QWORD)v33 == v35 && DWORD2(v33) == v36 && v34 == v37 )
    {
      break;
    }
    v12 = *(_DWORD *)(v34 + 2668);
    v13 = (_DWORD *)(v34 - 16);
    v14 = (_DWORD *)(v34 - 16 + 2444);
    if ( (v12 & 2) != 0 || (v15 = 1, (*v14 & 2) == 0) )
    {
      v15 = 0;
    }
    if ( (v12 & 4) == 0 && (*v14 & 4) != 0 )
    {
      v2 = 1;
    }
    if ( (v13[8] & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1871);
    }
    if ( (v13[8] & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1872);
    }
    if ( (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v13) )
    {
      ++v5;
    }
    if ( (v13[591] & 1) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 1032) && (v15 || v2) && !v4 && !(unsigned int)RIMCmIsContactSuppressed((__int64)v13) )
      {
        IsContactDeliveringPointerData = RIMCmIsContactDeliveringPointerData((__int64)v13);
        v4 = v13;
      }
      v3 = a1;
      rimFinalizePointerFlags(a1, a2, v13);
    }
    else
    {
      v3 = a1;
    }
    RIMCmActiveContactsNext(a2, (__int64)&v33);
    v2 = 0;
  }
  if ( v4 && (!v5 || v5 == 1 && IsContactDeliveringPointerData) )
  {
    if ( *(_QWORD *)(a2 + 1032) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1908);
    }
    v4[8] |= 8u;
    v4[611] |= 0x4000000u;
    *(_QWORD *)(a2 + 1032) = v4;
  }
  if ( *(_QWORD *)(a2 + 1032) )
  {
    v16 = RIMGetPointerInputType(a2, v10, v11);
    IsPointerInputTypeRedirected = RIMApiSetIsPointerInputTypeRedirected(v16, v17, v18);
    v21 = *(_QWORD *)(a2 + 1032);
    v22 = IsPointerInputTypeRedirected;
    v23 = *(unsigned int *)(v21 + 2684);
    v24 = (_DWORD *)(v21 + 2444);
    if ( (v23 & 2) != 0 || (v25 = 1, (*v24 & 2) == 0) )
    {
      v25 = 0;
    }
    if ( (v23 & 4) != 0 || (v32 = (*v24 & 4) == 0, v26 = 1, v32) )
    {
      v26 = 0;
    }
    if ( v25 || (v27 = 0, v26) )
    {
      v27 = 1;
    }
    v28 = *(_QWORD *)(v3 + 480);
    if ( v28 )
    {
      v29 = RIMGetPointerInputType(v28, v23, v20);
      if ( (v29 == (unsigned int)RIMGetPointerInputType(a2, v30, v31)
         || (unsigned int)rimIsPointerDevicePrimaryContactDown(*(_QWORD *)(v3 + 480))
         || !(unsigned int)rimIsPointerDevicePrimaryContactDown(a2))
        && (!*(_DWORD *)(v3 + 488) || v22) )
      {
        v8 = 0;
      }
    }
    if ( v27 && v8 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 1032) + 2444LL) |= 0x2000u;
      RIMUpdatePrimaryDevice(v3, a2, v20);
    }
  }
}
