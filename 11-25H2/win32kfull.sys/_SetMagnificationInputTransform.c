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
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  LONG left; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // ecx
  bool v15; // zf
  struct tagRECT *v16; // rax
  struct tagRECT v17; // xmm0
  struct tagRECT v18; // xmm1
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagRECT *v21; // rax
  struct tagRECT v22; // xmm1
  struct tagRECT v23; // xmm0
  __int64 v24; // rdx
  __int64 v25; // rcx
  bool v26; // r14
  struct tagRECT v27; // xmm0
  struct tagRECT v28; // xmm1
  __int64 v29; // rdx
  __int64 v30; // rcx
  _OWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct tagRECT v36; // xmm1
  struct tagRECT v37; // xmm0
  struct tagRECT v39; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v40; // [rsp+30h] [rbp-20h]
  struct tagRECT v41; // [rsp+40h] [rbp-10h]

  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( (unsigned int)Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline() && !PtiCurrent() )
  {
    return 0LL;
  }
  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 62);
  if ( (unsigned int)Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v3 )
    {
      return 0LL;
    }
  }
  left = a1[2].left;
  if ( !left )
  {
    v26 = 0;
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v26 = *(_DWORD *)(v3 + 1808) != 0;
    }
    if ( !*(_QWORD *)(v3 + 224) && !v26 )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v27 = *a1;
        *(_QWORD *)&v41.left = v2;
        v28 = a1[1];
        v39 = v27;
        v40 = v28;
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v39);
        AcquireMagInputLock(v30, v29);
        v31 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        *(_QWORD *)(v3 + 224) = v31;
        if ( v31 )
        {
          v36 = v40;
          *v31 = v39;
          v37 = v41;
          v31[1] = v36;
          v31[2] = v37;
          ReleaseMagInputLock(v33, v32);
          v12 = 804;
          goto LABEL_28;
        }
        UserSetLastError(14);
        ReleaseMagInputLock(v35, v34);
      }
      return 0LL;
    }
    goto LABEL_30;
  }
  v7 = left - 1;
  if ( !v7 || (v8 = v7 - 1) == 0 )
  {
    v13 = *(_QWORD *)(v3 + 224);
    if ( !v13 )
    {
      goto LABEL_14;
    }
    if ( v2 == *(struct tagTHREADINFO **)(v13 + 32) )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v15 = a1[2].left == 1;
        v16 = *(struct tagRECT **)(v3 + 224);
        v17 = v16[2];
        v40 = v16[1];
        v18 = *a1;
        v41 = v17;
        v39 = v18;
        if ( v15 )
        {
          v40 = a1[1];
        }
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v39);
        AcquireMagInputLock(v20, v19);
        v21 = *(struct tagRECT **)(v3 + 224);
        v22 = v40;
        *v21 = v39;
        v23 = v41;
        v21[1] = v22;
        v21[2] = v23;
        ReleaseMagInputLock(v25, v24);
        return 1LL;
      }
      return 0LL;
    }
LABEL_30:
    v14 = 5;
    goto LABEL_31;
  }
  if ( v8 != 1 )
  {
LABEL_14:
    v14 = 87;
LABEL_31:
    UserSetLastError(v14);
    return 0LL;
  }
  v9 = *(_QWORD *)(v3 + 224);
  if ( v9 )
  {
    if ( v2 == *(struct tagTHREADINFO **)(v9 + 32)
      || v2 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 19840) )
    {
      AcquireMagInputLock(v5, v4);
      Win32FreePool(*(void **)(v3 + 224));
      *(_QWORD *)(v3 + 224) = 0LL;
      ReleaseMagInputLock(v11, v10);
      v12 = 805;
LABEL_28:
      PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v12, 0LL, 0LL);
      return 1LL;
    }
    goto LABEL_30;
  }
  return 0LL;
}
