/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl
 * Callers:
 *     NtfsQueryStorageClasses
 *     NtfsUpdateTieringInfo
 * Callees:
 *     __security_check_cookie
 *     NtfsDeviceIoControl
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  ULONG v5; // r14d
  int v7; // edi
  char v8; // si
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
  signed int v11; // esi
  unsigned int v12; // r8d
  char v14; // [rsp+50h] [rbp-A8h]
  char v15; // [rsp+51h] [rbp-A7h]
  unsigned int v16; // [rsp+54h] [rbp-A4h]
  int v17; // [rsp+58h] [rbp-A0h]
  unsigned int *P; // [rsp+60h] [rbp-98h]
  ULONG_PTR v20[5]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-58h] BYREF
  int v22; // [rsp+A8h] [rbp-50h]

  v5 = a2;
  v20[1] = a1;
  v20[2] = (ULONG_PTR)a3;
  v20[3] = (ULONG_PTR)a4;
  v7 = 0;
  v15 = 0;
  v22 = 0;
  P = 0LL;
  v17 = 0;
  v20[0] = 0LL;
  if ( !*a3 )
  {
    v5 = 4280;
    v8 = 1;
    v14 = 1;
LABEL_3:
    v21 = 18LL;
    while ( 1 )
    {
      if ( v7 == -2147483643 && v8 )
      {
        v14 = 0;
        v5 = v17;
      }
      if ( !*a3 )
      {
        P = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, v5, 'fFtN');
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129CACu);
          }
          return 3221225626LL;
        }
        v15 = 1;
      }
      v16 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
              0x2D1400u,
              0,
              &v21,
              0xCu,
              P,
              v5,
              v20);
      v7 = v16;
      if ( NtfsStatusDebugFlags
        && v16
        && v16 != 294
        && v16 - 298 > 1
        && v16 < 0xFFFFFFED
        && v16 != -1073741608
        && v16 != -1073741802
        && v16 != -1073741807
        && v16 + 2147483643 > 1
        && v16 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v16, 0x129CCCu);
      }
      if ( ((v16 + 0x80000000) & 0x80000000) != 0 || v16 == -2147483643 )
      {
        break;
      }
LABEL_32:
      v8 = v14;
      if ( v7 != -2147483643 )
      {
        v8 = 0;
      }
      v14 = v8;
      if ( (v8 || v7 < 0) && v15 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v15 = 0;
      }
      if ( v7 != -2147483643 || !v8 )
      {
        if ( a4 )
        {
          *a4 = v20[0];
        }
        *a3 = P;
        return (unsigned int)v7;
      }
    }
    v9 = 1064LL * P[3];
    v20[4] = v9;
    v10 = -1;
    if ( v9 <= 0xFFFFFFFF )
    {
      v10 = v9;
    }
    v17 = v10;
    v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v9 <= 0xFFFFFFFF )
    {
      if ( v10 + 24 < v10 )
      {
        v17 = -1;
        v11 = -1073741675;
      }
      else
      {
        v17 = v10 + 24;
        v11 = 0;
      }
      if ( v11 >= 0 )
      {
        goto LABEL_32;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v12 = 1219833;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v7 = v11;
        goto LABEL_32;
      }
      v12 = 1219821;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    goto LABEL_31;
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v8 = 0;
    v14 = 0;
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129C81u);
  }
  return 3221225507LL;
}
