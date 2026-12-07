/*
 * XREFs of _SetMagnificationInputTransform
 * Callers:
 *     _CancelMagnificationInputTransform
 *     MagSetLensContextInformation
 * Callees:
 *     ?ComputeMagnificationFactor@@YAXPEAU_MAGNIFICATION_INPUT_TRANSFORM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?VerifyMagInputDimensions@@YAHPEAU_MAGN_INPUT_TRANSFORM@@@Z
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 *     UserSetLastError
 */

__int64 __fastcall SetMagnificationInputTransform(const struct tagRECT *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  LONG left; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // ecx
  bool v15; // zf
  struct tagRECT *v16; // rax
  struct tagRECT v17; // xmm0
  struct tagRECT v18; // xmm1
  __int64 v19; // rcx
  struct tagRECT *v20; // rax
  struct tagRECT v21; // xmm1
  struct tagRECT v22; // xmm0
  __int64 v23; // rcx
  bool v24; // r14
  struct tagRECT v25; // xmm0
  struct tagRECT v26; // xmm1
  __int64 v27; // rcx
  _OWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct tagRECT v31; // xmm1
  struct tagRECT v32; // xmm0
  struct tagRECT v34; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v35; // [rsp+30h] [rbp-20h]
  struct tagRECT v36; // [rsp+40h] [rbp-10h]

  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( (unsigned int)Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline() && !PtiCurrent(v3, v2) )
  {
    return 0LL;
  }
  v4 = PtiCurrent(v3, v2);
  v5 = *((_QWORD *)v4 + 62);
  if ( (unsigned int)Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v5 )
    {
      return 0LL;
    }
  }
  left = a1[2].left;
  if ( !left )
  {
    v24 = 0;
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v24 = *(_DWORD *)(v5 + 1808) != 0;
    }
    if ( !*(_QWORD *)(v5 + 224) && !v24 )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v25 = *a1;
        *(_QWORD *)&v36.left = v4;
        v26 = a1[1];
        v34 = v25;
        v35 = v26;
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v34);
        AcquireMagInputLock(v27);
        v28 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        *(_QWORD *)(v5 + 224) = v28;
        if ( v28 )
        {
          v31 = v35;
          *v28 = v34;
          v32 = v36;
          v28[1] = v31;
          v28[2] = v32;
          ReleaseMagInputLock(v29);
          v12 = 804;
          goto LABEL_28;
        }
        UserSetLastError(14);
        ReleaseMagInputLock(v30);
      }
      return 0LL;
    }
    goto LABEL_30;
  }
  v8 = left - 1;
  if ( !v8 || (v9 = v8 - 1) == 0 )
  {
    v13 = *(_QWORD *)(v5 + 224);
    if ( !v13 )
    {
      goto LABEL_14;
    }
    if ( v4 == *(struct tagTHREADINFO **)(v13 + 32) )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v15 = a1[2].left == 1;
        v16 = *(struct tagRECT **)(v5 + 224);
        v17 = v16[2];
        v35 = v16[1];
        v18 = *a1;
        v36 = v17;
        v34 = v18;
        if ( v15 )
        {
          v35 = a1[1];
        }
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v34);
        AcquireMagInputLock(v19);
        v20 = *(struct tagRECT **)(v5 + 224);
        v21 = v35;
        *v20 = v34;
        v22 = v36;
        v20[1] = v21;
        v20[2] = v22;
        ReleaseMagInputLock(v23);
        return 1LL;
      }
      return 0LL;
    }
LABEL_30:
    v14 = 5;
    goto LABEL_31;
  }
  if ( v9 != 1 )
  {
LABEL_14:
    v14 = 87;
LABEL_31:
    UserSetLastError(v14);
    return 0LL;
  }
  v10 = *(_QWORD *)(v5 + 224);
  if ( v10 )
  {
    if ( v4 == *(struct tagTHREADINFO **)(v10 + 32)
      || v4 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v6) + 19840) )
    {
      AcquireMagInputLock(v6);
      Win32FreePool(*(void **)(v5 + 224));
      *(_QWORD *)(v5 + 224) = 0LL;
      ReleaseMagInputLock(v11);
      v12 = 805;
LABEL_28:
      PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v12, 0LL, 0LL);
      return 1LL;
    }
    goto LABEL_30;
  }
  return 0LL;
}
