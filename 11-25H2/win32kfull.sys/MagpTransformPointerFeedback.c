/*
 * XREFs of MagpTransformPointerFeedback
 * Callers:
 *     MagGetLensContextInformation
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::FeedbackHasOutputTransform
 *     AcquireMagInputLock
 *     MagGetInputScaleForPoint
 *     ReleaseMagInputLock
 */

__int64 __fastcall MagpTransformPointerFeedback(__int64 a1, unsigned __int16 *a2)
{
  __int64 UserSessionState; // rax
  int MagnificationFeedbackInfo; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  double *InputScaleForPoint; // rax
  double v13; // xmm7_8
  double v14; // xmm6_8
  __int64 v15; // rdx
  __int64 v16; // rcx
  double v17; // xmm3_8
  double v18; // xmm2_8
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v22[2]; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+78h] [rbp+17h]

  if ( !*(_DWORD *)a2 || HIWORD(*(_DWORD *)a2) )
  {
    return 3221225485LL;
  }
  v20 = 0LL;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  MagnificationFeedbackInfo = CTouchProcessor::GetMagnificationFeedbackInfo(
                                *(_QWORD *)(UserSessionState + 3256),
                                a1,
                                *a2,
                                (__int64)v22,
                                (__int64)&v20,
                                (__int64)&v19);
  if ( MagnificationFeedbackInfo >= 0 )
  {
    if ( !LODWORD(v22[0]) )
    {
      return 3221226021LL;
    }
    v7 = *(_QWORD *)((char *)v22 + 4);
    v8 = *(_QWORD *)((char *)v22 + 12);
    *(_QWORD *)(a2 + 2) = *(_QWORD *)((char *)v22 + 4);
    *(_QWORD *)(a2 + 6) = v8;
    v9 = *(_QWORD *)(a1 + 496);
    if ( v9 && !anonymous_namespace_::FeedbackHasOutputTransform(v9, v7) )
    {
      AcquireMagInputLock(v11, v10);
      InputScaleForPoint = (double *)MagGetInputScaleForPoint(&v21, v9, *(POINT *)((char *)v22 + 4));
      v13 = *InputScaleForPoint;
      v14 = InputScaleForPoint[1];
      ReleaseMagInputLock(v16, v15);
      if ( v13 <= 0.0 || v14 <= 0.0 )
      {
        return (unsigned int)-1073741637;
      }
      else if ( v13 != 1.0 || v14 != 1.0 || *(_QWORD *)((char *)v22 + 4) != v20 )
      {
        v17 = ((double)*((int *)a2 + 5) - (double)(int)v20 - (double)(int)v19) * v13 + (double)SDWORD1(v22[0]);
        v18 = ((double)*((int *)a2 + 6) - (double)SHIDWORD(v20) - (double)SHIDWORD(v19)) * v14 + (double)SDWORD2(v22[0]);
        if ( v17 < -2147483648.0 || v17 > 2147483647.0 || v18 < -2147483648.0 || v18 > 2147483647.0 )
        {
          return (unsigned int)-1073741675;
        }
        else
        {
          LODWORD(v19) = (int)v17;
          HIDWORD(v19) = (int)v18;
          *(_QWORD *)(a2 + 10) = v19;
        }
      }
    }
  }
  return (unsigned int)MagnificationFeedbackInfo;
}
