/*
 * XREFs of DoFormatNumber @ 0x1800C5CA8
 * Callers:
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetNumberString @ 0x1800C6B90 (GetNumberString.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(_QWORD *a1, int a2, __int16 *a3, __int64 a4, _QWORD *a5, int a6, int *a7, int a8)
{
  int v11; // edx
  __int16 v12; // si
  int NumberString; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _WORD *v16; // rdi
  _WORD *v17; // r13
  _WORD *v18; // rbx
  _QWORD *v19; // rax
  HANDLE *CurrentNlsCache; // rsi
  _WORD *v22; // rcx
  _WORD *v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  _WORD *v26; // rcx
  __int16 v27; // r14
  unsigned __int16 *v28; // rcx
  int v29; // edx
  int v30; // eax
  __int64 v31; // r8
  __int16 *v32; // rcx
  int v33; // edx
  int v34; // edx
  int v35; // edx
  int v36; // edx
  _WORD *v37; // rdx
  __int16 v38; // ax
  __int16 v39; // ax
  HANDLE v40; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v43; // [rsp+50h] [rbp-B0h]
  _WORD v44[80]; // [rsp+60h] [rbp-A0h] BYREF

  v43 = a5;
  LODWORD(Handle) = 0;
  if ( a6 >= 11 )
  {
    v11 = (_DWORD)a3 + 2;
    v12 = *a3;
    v42 = *a5 + 22LL;
    if ( v12 != 45 )
      v11 = (int)a3;
    NumberString = GetNumberString(a6 - 11, v11, a4, (unsigned int)&v42, a6 - 11, (__int64)&Handle, (__int64)a7, a8);
    if ( NumberString )
    {
      v16 = (_WORD *)v42;
      v17 = (_WORD *)(v42 + 2LL * NumberString);
      v18 = v17 - 1;
      if ( v12 == 45 && !(_DWORD)Handle )
      {
        if ( *(_DWORD *)(a4 + 32) )
        {
          if ( !a2 )
            goto LABEL_28;
          CurrentNlsCache = GetCurrentNlsCache(v15, v14);
          if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
            RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
          {
            Handle = 0LL;
            if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
            {
              v40 = Handle;
            }
            else
            {
              v40 = 0LL;
              Handle = 0LL;
            }
            NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v40, 1);
            if ( Handle )
              NtClose(Handle);
          }
          v22 = 0LL;
          if ( CurrentNlsCache[2] == a1 )
            v22 = (_WORD *)CurrentNlsCache + 163;
          if ( !v22 || *v22 == 0xFFFF )
            goto LABEL_24;
          v23 = v44;
          v24 = (unsigned __int16)*v22 + 1LL;
          v25 = 80LL;
          do
          {
            if ( !v24 )
              break;
            if ( !*v22 )
              break;
            *v23++ = *v22++;
            --v24;
            --v25;
          }
          while ( v25 );
          v26 = v23 - 1;
          if ( v25 )
            v26 = v23;
          *v26 = 0;
          if ( v25 )
          {
            v27 = v44[0];
          }
          else
          {
LABEL_24:
            v27 = -1;
            v44[0] = -1;
          }
          if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
          if ( v27 != -1 )
            v28 = v44;
          else
LABEL_28:
            v28 = (unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 72LL));
          v31 = *v28;
          v32 = (__int16 *)(v28 + 1);
        }
        else
        {
          v32 = 0LL;
          v31 = 0LL;
        }
        v33 = *(_DWORD *)(a4 + 32);
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
            goto LABEL_41;
          v35 = v34 - 1;
          if ( !v35 )
          {
            *--v16 = 32;
LABEL_41:
            v16 -= v31;
            if ( *v32 )
            {
              v37 = v16;
              do
              {
                v38 = *v32++;
                *v37++ = v38;
              }
              while ( *v32 );
            }
            goto LABEL_6;
          }
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 != 1 )
              goto LABEL_41;
            *v18 = 32;
            v18 = v17;
          }
          while ( *v32 )
          {
            v39 = *v32++;
            *v18++ = v39;
          }
        }
        else
        {
          *--v16 = 40;
          *v18 = 41;
          v18 = v17;
        }
      }
LABEL_6:
      v19 = v43;
      *v18 = 0;
      *v19 = v16;
      return (unsigned int)(v18 - v16) + 1;
    }
    v29 = *a7;
    if ( *a7 > 0 )
    {
      v30 = 0;
      if ( v29 + 11 > v29 )
        v30 = v29 + 11;
      *a7 = v30;
    }
  }
  return 0LL;
}
