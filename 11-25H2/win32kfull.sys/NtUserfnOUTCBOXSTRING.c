/*
 * XREFs of NtUserfnOUTCBOXSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     Feature_2195607864__private_IsEnabledDeviceUsageNoInline
 *     NtUserfnGETDBCSTEXTLENGTHS
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnOUTCBOXSTRING(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        volatile void *a4,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG v18; // r8d
  SIZE_T v19; // rdx
  BOOL v20; // ecx
  __int64 UserSessionState; // rax
  int v22; // eax
  __int128 v24; // [rsp+48h] [rbp-40h] BYREF

  v24 = 0LL;
  PtiCurrent();
  if ( (unsigned __int64)(a1 - 2) > 0xFFFFFFFFFFFFFFFBuLL )
  {
    return -1LL;
  }
  v10 = NtUserfnGETDBCSTEXTLENGTHS((const struct tagTHREADINFO **)a1, 0x149u, a3, (__int64)a4, a5, a6, a7);
  v11 = -1LL;
  if ( v10 != -1 )
  {
    v12 = v10 + 1;
    v13 = (a7 << 31) | DWORD1(v24) & 0x7FFFFFFF;
    DWORD1(v24) = v13;
    if ( a7 )
    {
      v14 = v12 & 0x7FFFFFFF | v13 & 0x80000000;
    }
    else
    {
      v14 = v13 ^ (v13 ^ (2 * v12)) & 0x7FFFFFFF;
    }
    DWORD1(v24) = v14;
    if ( (v14 & 0x7FFFFFFF) < v12 )
    {
      UserSetLastError(0);
      return v11;
    }
    IsEnabledDeviceUsageNoInline = Feature_2195607864__private_IsEnabledDeviceUsageNoInline();
    v17 = DWORD1(v24);
    if ( IsEnabledDeviceUsageNoInline && (DWORD1(v24) & 0x7FFFFFFFu) < 8 )
    {
      v17 = DWORD1(v24) & 0x80000000 | 8;
      DWORD1(v24) = DWORD1(v24) & 0x80000000 | 8;
    }
    LODWORD(v24) = 0;
    *((_QWORD *)&v24 + 1) = a4;
    if ( (v17 & 0x7FFFFFFF) != 0 )
    {
      v18 = ((int)v17 >= 0) + 1;
      v19 = (unsigned int)v17;
      LODWORD(v19) = v17 & 0x7FFFFFFF;
    }
    else
    {
      if ( !a4 )
      {
LABEL_16:
        UserSessionState = W32GetUserSessionState(v17, v16);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int128 *, unsigned __int64))(UserSessionState + 8LL * ((a6 + 6) & 0x1F) + 58408))(
                a1,
                a2,
                a3,
                &v24,
                a5);
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 28LL);
        if ( (v22 & 0x200) == 0 && (v22 & 0x30) != 0 )
        {
          return a7 != 0 ? 8LL : 4LL;
        }
        return v11;
      }
      v20 = (int)v17 >= 0;
      v18 = v20 + 1;
      v19 = v20 + 1LL;
    }
    ProbeForWrite(a4, v19, v18);
    goto LABEL_16;
  }
  return v11;
}
