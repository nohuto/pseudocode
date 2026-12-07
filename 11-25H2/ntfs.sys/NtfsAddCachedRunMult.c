/*
 * XREFs of NtfsAddCachedRunMult
 * Callers:
 *     NtfsFindFreeBitmapRun
 *     NtfsScanBitmapRange
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

unsigned __int64 __fastcall NtfsAddCachedRunMult(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  unsigned __int64 result; // rax
  _LIST_ENTRY *v7; // rsi
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // r11
  _QWORD *v14; // r14
  __int64 v15; // rax
  _QWORD *v16; // r13
  _QWORD *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  bool v24; // [rsp+40h] [rbp-48h]
  __int64 v25; // [rsp+48h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+18h]
  __int64 v29; // [rsp+A8h] [rbp+20h]

  result = (unsigned __int64)&retaddr;
  v29 = a4;
  v28 = a3;
  v7 = (_LIST_ENTRY *)a1;
  v9 = 0;
  if ( a5 )
  {
    while ( 1 )
    {
      v10 = *(unsigned int *)(a4 + 8LL * v9 + 4);
      v11 = a3 + *(unsigned int *)(a4 + 8LL * v9);
      if ( v11 )
      {
        v12 = a2[671];
        if ( v12 >= a2[37] )
        {
          v12 = a2[37];
        }
        if ( v11 < v12 )
        {
          if ( v11 + v10 > v12 )
          {
            v10 = v12 - v11;
          }
          v13 = a6 != 0;
          if ( v10 )
          {
            v14 = (_QWORD *)a2[64];
            if ( v14 != a2 + 64 )
            {
              v15 = v11 + v10 - 1;
              v25 = v15;
              do
              {
                v16 = v14 - 1;
                v17 = 0LL;
                v24 = 0;
                v18 = v11;
                v19 = v15;
                if ( v14 != (_QWORD *)8 )
                {
                  while ( v16[4] )
                  {
                    v20 = v16 + 9;
                    if ( !v17 )
                    {
                      v17 = v16 + 9;
                    }
                    while ( 1 )
                    {
                      v17 = (_QWORD *)*v17;
                      if ( v17 == v20 )
                      {
                        goto LABEL_32;
                      }
                      if ( v17[4] )
                      {
                        v21 = v17[2];
                        if ( v19 >= v21 )
                        {
                          v22 = v17[3];
                          if ( v11 <= v22 )
                          {
                            break;
                          }
                        }
                      }
                    }
                    if ( (_QWORD *)*v17 != v20 )
                    {
                      v24 = v19 > v22;
                    }
                    if ( v11 < v21 )
                    {
                      v18 = v17[2];
                    }
                    if ( v19 > v22 )
                    {
                      v19 = v17[3];
                    }
                    v23 = v19 - v18 + 1;
                    if ( v18 == -1 )
                    {
LABEL_32:
                      v15 = v25;
                      break;
                    }
                    if ( !NtfsInsertCachedRunInTier(a1, (__int64)(v14 - 1), v18, v23, v13) )
                    {
                      goto LABEL_29;
                    }
                    v15 = v25;
                    v13 = a6 != 0;
                    if ( !v24 )
                    {
                      break;
                    }
                    v18 = v11;
                    v24 = 0;
                    v19 = v25;
                  }
                }
                v14 = (_QWORD *)*v14;
              }
              while ( v14 != a2 + 64 );
            }
          }
        }
      }
      else if ( v7 )
      {
        NtfsAttachCorruptionSimple((__int64)v7, 1u, 2050, 0xCE000422EELL, 0);
        NtfsAttachRepairInfoPriv((__int64)v7, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x422EEu);
        }
        NtfsRaiseStatusInternal((_DWORD)v7, -1073741774, 0, 0, 271086LL);
        __debugbreak();
      }
LABEL_29:
      result = ++v9;
      if ( v9 >= a5 )
      {
        break;
      }
      a4 = v29;
      a3 = v28;
      v7 = (_LIST_ENTRY *)a1;
    }
  }
  return result;
}
