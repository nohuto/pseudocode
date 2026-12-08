/*
 * XREFs of RtlpReadExtendedContext
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     RtlpCopyExtendedContext
 *     RtlpReadExtendedContextLayout
 *     RtlpValidateContextFlags
 */

__int64 __fastcall RtlpReadExtendedContext(__int64 a1, char a2, PCONTEXT_EX a3, int a4, __int64 a5, int *a6)
{
  __int64 v8; // r14
  int *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rcx
  char v12; // si
  int v13; // eax
  unsigned __int64 v14; // rdx
  unsigned int v15; // r9d
  int *v16; // rax
  char *v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  int v27; // [rsp+34h] [rbp-64h] BYREF
  __int64 v28; // [rsp+38h] [rbp-60h]
  int v29; // [rsp+40h] [rbp-58h]
  int v30; // [rsp+44h] [rbp-54h]
  _OWORD v31[2]; // [rsp+48h] [rbp-50h] BYREF

  v27 = 0;
  v29 = 0;
  memset(v31, 0, sizeof(v31));
  v8 = 0LL;
  v28 = 0LL;
  v9 = (int *)v31;
  if ( a6 )
  {
    v9 = a6;
  }
  result = RtlpValidateContextFlags(a4, &v27);
  if ( (int)result >= 0 )
  {
    v12 = v27;
    if ( (v27 & 4) != 0 )
    {
      return 3221225659LL;
    }
    result = RtlpReadExtendedContextLayout(v11, a4, a5, v27, v9);
    if ( (int)result >= 0 )
    {
      if ( (a4 & 0x10000) != 0 )
      {
        v13 = 4;
        v8 = a5 + 716;
        v28 = a5 + 716;
      }
      else if ( (a4 & 0x100000) != 0 )
      {
        v13 = 16;
        v8 = a5 + 1232;
        v28 = a5 + 1232;
      }
      else if ( (a4 & 0x200000) != 0 )
      {
        v13 = 8;
        v8 = a5 + 416;
        v28 = a5 + 416;
      }
      else if ( (a4 & 0x400000) != 0 )
      {
        v13 = 16;
        v8 = a5 + 912;
        v28 = a5 + 912;
      }
      else
      {
        v13 = v29;
      }
      if ( (v12 & 1) != 0 )
      {
        v20 = (unsigned int)v9[3];
        if ( (_DWORD)v20 )
        {
          v21 = v9[2];
          if ( ((unsigned int)(v13 - 1) & (unsigned __int64)(v21 + v8)) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v22 = v8 + v21 + v20;
          if ( v22 > 0x7FFFFFFF0000LL || v22 < v21 + v8 )
          {
            v12 = v27;
            v8 = v28;
          }
        }
      }
      if ( (v12 & 2) != 0 )
      {
        v23 = (unsigned int)v9[5];
        if ( (_DWORD)v23 )
        {
          v24 = v9[4];
          v25 = v24 + v8;
          if ( (((_BYTE)v24 + (_BYTE)v8) & 0x3F) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v14 = v8 + v23 + v24;
          if ( v14 > 0x7FFFFFFF0000LL || v14 < v25 )
          {
            v12 = v27;
            v8 = v28;
          }
        }
      }
      result = RtlpCopyExtendedContext(a2, (__int64)a3, 0LL, a4, v8, (__int64)v9);
      v15 = result;
      v30 = result;
      if ( (int)result >= 0 )
      {
        v16 = (int *)((char *)&a3->All + a3->Legacy.Offset);
        if ( (a4 & 0x10000) == 0 )
        {
          if ( (a4 & 0x100000) != 0 )
          {
            v16[12] = a4;
LABEL_14:
            if ( (v12 & 2) != 0 )
            {
              v17 = (char *)a3 + a3->XState.Offset;
              v18 = *(_QWORD *)v17 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)v17 = v18;
              if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
              {
                v19 = *((_QWORD *)v17 + 1) & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
                *((_QWORD *)v17 + 1) = v19;
                if ( (~v19 & v18) != 0 )
                {
                  return 3221225485LL;
                }
              }
              else
              {
                *((_QWORD *)v17 + 1) = 0LL;
              }
              *((_OWORD *)v17 + 1) = 0LL;
              *((_OWORD *)v17 + 2) = 0LL;
              *((_OWORD *)v17 + 3) = 0LL;
            }
            return v15;
          }
          if ( (a4 & 0x200000) == 0 && (a4 & 0x400000) == 0 )
          {
            goto LABEL_14;
          }
        }
        *v16 = a4;
        goto LABEL_14;
      }
    }
  }
  return result;
}
