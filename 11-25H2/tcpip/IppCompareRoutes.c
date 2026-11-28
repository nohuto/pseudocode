/*
 * XREFs of IppCompareRoutes @ 0x140078E00
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FF4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078C2C (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1400115D0 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  unsigned int v7; // ebx
  int v11; // edi
  char IsRouteDead; // r15
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 result; // rax
  int v16; // eax
  unsigned __int16 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v20; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  v18 = 0LL;
  v11 = 0;
  v19 = 0LL;
  v20 = 0;
  v17 = 0;
  if ( a2 > a5 )
  {
    v7 = 1;
LABEL_17:
    v11 = 1;
    goto LABEL_9;
  }
  if ( a2 < a5 )
  {
    v7 = -1;
    goto LABEL_17;
  }
  PtGetKey(a1, &v18, &v20);
  PtGetKey(a4, &v19, &v17);
  if ( v20 > v17 )
  {
    v7 = 1;
LABEL_19:
    v11 = 2;
    goto LABEL_9;
  }
  if ( v20 < v17 )
  {
    v7 = -1;
    goto LABEL_19;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead == IppIsRouteDead(a4) )
  {
    v13 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(*(_QWORD *)(a1 + 56) + 400LL);
    v14 = *(_DWORD *)(a4 + 124) + *(_DWORD *)(*(_QWORD *)(a4 + 56) + 400LL);
    if ( v13 < v14 )
    {
      v7 = 1;
LABEL_8:
      v11 = 3;
      goto LABEL_9;
    }
    if ( v13 > v14 )
    {
      v7 = -1;
      goto LABEL_8;
    }
    if ( a3 > a6 )
    {
      v7 = 1;
    }
    else
    {
      if ( a3 >= a6 )
        goto LABEL_9;
      v7 = -1;
    }
    v11 = 4;
  }
  else
  {
    v16 = 1;
    v11 = 6;
    if ( IsRouteDead )
      v16 = -1;
    v7 = v16;
  }
LABEL_9:
  result = v7;
  if ( a7 )
    *a7 = v11;
  return result;
}
