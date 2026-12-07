/*
 * XREFs of MagpSetInputTransformList
 * Callers:
 *     MagSetLensContextInformation
 * Callees:
 *     ?ComputeMagnificationFactor@@YAXPEAU_MAGNIFICATION_INPUT_TRANSFORM@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 *     UserSetLastError
 */

__int64 __fastcall MagpSetInputTransformList(int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rbp
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // r14
  int i; // r15d
  __int64 v19; // rdx
  struct _MAGNIFICATION_INPUT_TRANSFORM *v20; // rcx
  __int128 v21; // xmm1
  struct tagTHREADINFO *v22; // rax
  unsigned int v23; // edx

  if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v5 = PtiCurrent(v3, v2);
  v7 = v5;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v8 = *((_QWORD *)v5 + 62);
  if ( !v8 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v8 + 224) )
  {
    v9 = *(struct tagTHREADINFO **)(v8 + 1800);
    if ( !v9 || v9 == v7 )
    {
      if ( (unsigned int)*a1 > 0x40 )
      {
        v10 = -1073741306;
LABEL_22:
        UserSetLastError(87);
        return v10;
      }
      v11 = 0LL;
      if ( *a1 )
      {
        while ( !IsRectEmptyInl((const struct tagRECT *)&a1[10 * v11 + 4])
             && !IsRectEmptyInl((const struct tagRECT *)&a1[2 * v12 + 8]) )
        {
          v11 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v11 >= v14 )
          {
            goto LABEL_14;
          }
        }
        v10 = -1073741811;
        goto LABEL_22;
      }
LABEL_14:
      AcquireMagInputLock(v6);
      v16 = *a1;
      v17 = 0LL;
      for ( i = *(_DWORD *)(v8 + 1808); (unsigned int)v17 < *a1; v17 = (unsigned int)(v17 + 1) )
      {
        v19 = 56LL * (unsigned int)v17;
        v20 = (struct _MAGNIFICATION_INPUT_TRANSFORM *)(v19 + v8 + 1824);
        *(_QWORD *)(v19 + v8 + 1816) = *(_QWORD *)&a1[10 * v17 + 2];
        *(_OWORD *)v20 = *(_OWORD *)&a1[10 * v17 + 4];
        v21 = *(_OWORD *)&a1[10 * v17 + 8];
        *(_QWORD *)(v19 + v8 + 1856) = v7;
        *(_OWORD *)(v19 + v8 + 1840) = v21;
        ComputeMagnificationFactor(v20);
        v16 = *a1;
      }
      v22 = 0LL;
      *(_DWORD *)(v8 + 1808) = v16;
      if ( v16 )
      {
        v22 = v7;
      }
      *(_QWORD *)(v8 + 1800) = v22;
      ReleaseMagInputLock(v15);
      if ( i )
      {
        if ( !v16 )
        {
          v23 = 805;
          goto LABEL_25;
        }
      }
      else if ( v16 )
      {
        v23 = 804;
LABEL_25:
        PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v23, 0LL, 0LL);
      }
      return 0LL;
    }
  }
  UserSetLastError(5);
  return 3221225506LL;
}
