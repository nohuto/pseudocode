/*
 * XREFs of NtGdiGetUFIPathname
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetUFIPathname(
        ULONG64 a1,
        volatile void *a2,
        char *a3,
        volatile void *a4,
        char a5,
        volatile void *a6,
        _DWORD *a7,
        void *a8,
        volatile void *a9,
        _DWORD *a10)
{
  const volatile void *v12; // rdx
  volatile void *v13; // r12
  unsigned __int16 *v14; // rdi
  __int64 v15; // rcx
  __int64 SessionState; // rax
  __int64 v17; // rdx
  unsigned int UFIPathname; // esi
  bool v19; // cf
  size_t v20; // r8
  volatile void **v21; // r14
  volatile void *v22; // rcx
  volatile void *v23; // rcx
  _DWORD *v24; // rcx
  _DWORD *v25; // rcx
  unsigned int Source; // [rsp+60h] [rbp-2D8h] BYREF
  int v28; // [rsp+64h] [rbp-2D4h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-2D0h] BYREF
  int v30; // [rsp+6Ch] [rbp-2CCh] BYREF
  int v31; // [rsp+70h] [rbp-2C8h] BYREF
  unsigned int v32; // [rsp+74h] [rbp-2C4h] BYREF
  unsigned __int16 *v33; // [rsp+78h] [rbp-2C0h]
  __int64 v34; // [rsp+80h] [rbp-2B8h]
  __int64 Destination; // [rsp+88h] [rbp-2B0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-2A8h] BYREF
  void *Address; // [rsp+98h] [rbp-2A0h]
  volatile void *v38; // [rsp+A0h] [rbp-298h]
  volatile void *v39; // [rsp+A8h] [rbp-290h]
  volatile void *v40; // [rsp+B0h] [rbp-288h]
  char *v41; // [rsp+B8h] [rbp-280h]
  volatile void *v42; // [rsp+C0h] [rbp-278h]
  volatile void *v43; // [rsp+C8h] [rbp-270h]
  _BYTE v44[528]; // [rsp+E0h] [rbp-258h] BYREF

  v38 = a4;
  v12 = (const volatile void *)a1;
  v40 = a2;
  v41 = a3;
  v42 = a4;
  v39 = a6;
  Address = a8;
  v13 = a9;
  v43 = a9;
  v34 = (__int64)a9;
  Destination = 0LL;
  v14 = 0LL;
  v33 = 0LL;
  Source = 0;
  v29 = 0;
  v28 = 0;
  v32 = 0;
  v30 = 0;
  v31 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v12, 8uLL);
  SessionState = W32GetSessionState(v15);
  SEMOBJ<17>::SEMOBJ<17>(&v36, *(_QWORD *)(SessionState + 96) + 4872LL);
  UFIPathname = GreGetUFIPathname(
                  (struct _UNIVERSAL_FONT_ID *)&Destination,
                  &Source,
                  0LL,
                  0,
                  &v29,
                  a5,
                  &v28,
                  &v32,
                  Address,
                  (int *)((unsigned __int64)&v30 & -(__int64)(a9 != 0LL)),
                  (unsigned int *)((unsigned __int64)&v31 & -(__int64)(a10 != 0LL)));
  if ( UFIPathname )
  {
    if ( Source > 0x104 )
    {
      if ( Source <= 0x1388000 )
      {
        v14 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * Source);
        v33 = v14;
      }
      v17 = (unsigned int)-(v14 != 0LL);
      UFIPathname &= v17;
    }
    else
    {
      v14 = (unsigned __int16 *)v44;
      v33 = (unsigned __int16 *)v44;
    }
  }
  if ( UFIPathname && !v28 && v14 )
  {
    v19 = v34 != 0;
    v34 = -v34;
    UFIPathname = GreGetUFIPathname(
                    (struct _UNIVERSAL_FONT_ID *)&Destination,
                    0LL,
                    v14,
                    Source,
                    &v29,
                    a5,
                    0LL,
                    0LL,
                    0LL,
                    (int *)((unsigned __int64)&v30 & -(__int64)v19),
                    (unsigned int *)((unsigned __int64)&v31 & -(__int64)(a10 != 0LL)));
  }
  SEMOBJ<17>::vUnlock(&v36, v17);
  if ( UFIPathname )
  {
    if ( Source > 0x30C )
    {
      UFIPathname = 0;
    }
    if ( UFIPathname )
    {
      if ( a2 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(a2, &Source, 4uLL);
      }
      if ( a3 )
      {
        if ( v28 )
        {
          memset_0(v14, 0, 2LL * Source);
        }
        v20 = 2LL * Source;
        v21 = (volatile void **)MmUserProbeAddress;
        if ( (unsigned __int64)&a3[v20] > MmUserProbeAddress || &a3[v20] <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a3, v14, v20);
      }
      else
      {
        v21 = (volatile void **)MmUserProbeAddress;
      }
      v22 = v38;
      if ( v38 )
      {
        if ( v38 >= *v21 )
        {
          v22 = *v21;
        }
        RtlCopyVolatileMemory(v22, &v29, 4uLL);
        v21 = (volatile void **)MmUserProbeAddress;
      }
      if ( v28 )
      {
        v23 = v39;
        if ( v39 )
        {
          if ( v39 >= *v21 )
          {
            v23 = *v21;
          }
          RtlCopyVolatileMemory(v23, &v28, 4uLL);
          v21 = (volatile void **)MmUserProbeAddress;
        }
        v24 = a7;
        if ( a7 )
        {
          if ( a7 >= *v21 )
          {
            v24 = *v21;
          }
          *v24 = v32;
        }
      }
      if ( a9 )
      {
        if ( a9 >= *v21 )
        {
          v13 = *v21;
        }
        RtlCopyVolatileMemory(v13, &v30, 4uLL);
        v21 = (volatile void **)MmUserProbeAddress;
      }
      v25 = a10;
      if ( a10 )
      {
        if ( a10 >= *v21 )
        {
          v25 = *v21;
        }
        *v25 = v31;
      }
    }
  }
  if ( v14 && v14 != (unsigned __int16 *)v44 )
  {
    FreeTmpBuffer((__int64)v14);
  }
  return UFIPathname;
}
