/*
 * XREFs of HvlQueryAssociatedProcessors
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlQueryAssociatedProcessors(int a1, unsigned int *a2, __int64 a3)
{
  unsigned int v7; // esi
  unsigned int v8; // r14d
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // r15
  unsigned int v14; // ebx
  unsigned __int64 v15; // rdx
  unsigned int i; // r9d
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // r11
  __int64 v21; // r10
  unsigned int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]

  v27 = 0LL;
  LODWORD(v28) = 0;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v26 = 0LL;
  v23 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v8 = 0;
  v9 = HvlpAcquireHypercallPage((__int64)&v26, 1, 0LL, 8LL, v23, v24);
  v10 = HvlpAcquireHypercallPage((__int64)&v23, 2, 0LL, 272LL);
  v11 = v25;
  v12 = v28;
  v13 = v10;
  *(_DWORD *)v9 = a1;
  if ( (unsigned __int16)HvcallInitiateHypercall(260LL, v12, v11) )
  {
    v14 = -1073741823;
  }
  else
  {
    v15 = v13[1];
    for ( i = 0; ; ++i )
    {
      v19 = !_BitScanForward64((unsigned __int64 *)&v21, v15);
      if ( v19 )
      {
        break;
      }
      _bittestandcomplement64((__int64 *)&v15, (unsigned int)v21);
      v17 = v13[i + 2];
      while ( 1 )
      {
        v19 = !_BitScanForward64((unsigned __int64 *)&v20, v17);
        if ( v19 )
        {
          break;
        }
        ++v7;
        v17 ^= 1LL << v20;
        if ( *a2 >= v7 )
        {
          v18 = v8++;
          *(_DWORD *)(a3 + 4 * v18) = v20 + ((_DWORD)v21 << 6);
        }
      }
    }
    v22 = *a2;
    *a2 = v7;
    v14 = v22 < v7 ? 0xC0000023 : 0;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v23);
  HvlpReleaseHypercallPage((unsigned int *)&v26);
  return v14;
}
