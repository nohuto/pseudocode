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
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbp
  __int64 v6; // rbx
  struct tagTHREADINFO *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // r14
  int i; // r15d
  __int64 v18; // rdx
  struct _MAGNIFICATION_INPUT_TRANSFORM *v19; // rcx
  __int128 v20; // xmm1
  struct tagTHREADINFO *v21; // rax
  unsigned int v22; // edx

  if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v3 = PtiCurrent();
  v5 = v3;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = *((_QWORD *)v3 + 62);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v6 + 224) )
  {
    v7 = *(struct tagTHREADINFO **)(v6 + 1800);
    if ( !v7 || v7 == v5 )
    {
      if ( (unsigned int)*a1 > 0x40 )
      {
        v8 = -1073741306;
LABEL_22:
        UserSetLastError(87);
        return v8;
      }
      v9 = 0LL;
      if ( *a1 )
      {
        while ( !IsRectEmptyInl((const struct tagRECT *)&a1[10 * v9 + 4])
             && !IsRectEmptyInl((const struct tagRECT *)&a1[2 * v10 + 8]) )
        {
          v9 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v9 >= v12 )
          {
            goto LABEL_14;
          }
        }
        v8 = -1073741811;
        goto LABEL_22;
      }
LABEL_14:
      AcquireMagInputLock(v4, v9);
      v15 = *a1;
      v16 = 0LL;
      for ( i = *(_DWORD *)(v6 + 1808); (unsigned int)v16 < *a1; v16 = (unsigned int)(v16 + 1) )
      {
        v18 = 56LL * (unsigned int)v16;
        v19 = (struct _MAGNIFICATION_INPUT_TRANSFORM *)(v18 + v6 + 1824);
        *(_QWORD *)(v18 + v6 + 1816) = *(_QWORD *)&a1[10 * v16 + 2];
        *(_OWORD *)v19 = *(_OWORD *)&a1[10 * v16 + 4];
        v20 = *(_OWORD *)&a1[10 * v16 + 8];
        *(_QWORD *)(v18 + v6 + 1856) = v5;
        *(_OWORD *)(v18 + v6 + 1840) = v20;
        ComputeMagnificationFactor(v19);
        v15 = *a1;
      }
      v21 = 0LL;
      *(_DWORD *)(v6 + 1808) = v15;
      if ( v15 )
      {
        v21 = v5;
      }
      *(_QWORD *)(v6 + 1800) = v21;
      ReleaseMagInputLock(v14, v13);
      if ( i )
      {
        if ( !v15 )
        {
          v22 = 805;
          goto LABEL_25;
        }
      }
      else if ( v15 )
      {
        v22 = 804;
LABEL_25:
        PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v22, 0LL, 0LL);
      }
      return 0LL;
    }
  }
  UserSetLastError(5);
  return 3221225506LL;
}
