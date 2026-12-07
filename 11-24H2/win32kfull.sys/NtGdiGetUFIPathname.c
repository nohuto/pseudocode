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
  int v15; // edx
  int v16; // ecx
  __int64 SessionState; // rax
  int v18; // edx
  unsigned int UFIPathname; // esi
  bool v20; // cf
  size_t v21; // r8
  volatile void **v22; // r14
  volatile void *v23; // rcx
  volatile void *v24; // rcx
  _DWORD *v25; // rcx
  _DWORD *v26; // rcx
  unsigned int Source; // [rsp+60h] [rbp-2D8h] BYREF
  int v29; // [rsp+64h] [rbp-2D4h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-2D0h] BYREF
  int v31; // [rsp+6Ch] [rbp-2CCh] BYREF
  int v32; // [rsp+70h] [rbp-2C8h] BYREF
  unsigned int v33; // [rsp+74h] [rbp-2C4h] BYREF
  unsigned __int16 *v34; // [rsp+78h] [rbp-2C0h]
  __int64 v35; // [rsp+80h] [rbp-2B8h]
  __int64 Destination; // [rsp+88h] [rbp-2B0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-2A8h] BYREF
  void *Address; // [rsp+98h] [rbp-2A0h]
  volatile void *v39; // [rsp+A0h] [rbp-298h]
  volatile void *v40; // [rsp+A8h] [rbp-290h]
  volatile void *v41; // [rsp+B0h] [rbp-288h]
  char *v42; // [rsp+B8h] [rbp-280h]
  volatile void *v43; // [rsp+C0h] [rbp-278h]
  volatile void *v44; // [rsp+C8h] [rbp-270h]
  _BYTE v45[528]; // [rsp+E0h] [rbp-258h] BYREF

  v39 = a4;
  v12 = (const volatile void *)a1;
  v41 = a2;
  v42 = a3;
  v43 = a4;
  v40 = a6;
  Address = a8;
  v13 = a9;
  v44 = a9;
  v35 = (__int64)a9;
  Destination = 0LL;
  v14 = 0LL;
  v34 = 0LL;
  Source = 0;
  v30 = 0;
  v29 = 0;
  v33 = 0;
  v31 = 0;
  v32 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v12, 8uLL);
  SessionState = W32GetSessionState(v16, v15);
  SEMOBJ<17>::SEMOBJ<17>(&v37, *(_QWORD *)(SessionState + 96) + 4872LL);
  UFIPathname = GreGetUFIPathname(
                  (struct _UNIVERSAL_FONT_ID *)&Destination,
                  &Source,
                  0LL,
                  0LL,
                  &v30,
                  a5,
                  &v29,
                  &v33,
                  Address,
                  (int *)((unsigned __int64)&v31 & -(__int64)(a9 != 0LL)),
                  (unsigned int *)((unsigned __int64)&v32 & -(__int64)(a10 != 0LL)));
  if ( UFIPathname )
  {
    if ( Source > 0x104 )
    {
      if ( Source <= 0x1388000 )
      {
        v14 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * Source);
        v34 = v14;
      }
      v18 = -(v14 != 0LL);
      UFIPathname &= v18;
    }
    else
    {
      v14 = (unsigned __int16 *)v45;
      v34 = (unsigned __int16 *)v45;
    }
  }
  if ( UFIPathname && !v29 && v14 )
  {
    v20 = v35 != 0;
    v35 = -v35;
    UFIPathname = GreGetUFIPathname(
                    (struct _UNIVERSAL_FONT_ID *)&Destination,
                    0LL,
                    v14,
                    Source,
                    &v30,
                    a5,
                    0LL,
                    0LL,
                    0LL,
                    (int *)((unsigned __int64)&v31 & -(__int64)v20),
                    (unsigned int *)((unsigned __int64)&v32 & -(__int64)(a10 != 0LL)));
  }
  SEMOBJ<17>::vUnlock(&v37, v18);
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
        if ( v29 )
        {
          memset_0(v14, 0, 2LL * Source);
        }
        v21 = 2LL * Source;
        v22 = (volatile void **)MmUserProbeAddress;
        if ( (unsigned __int64)&a3[v21] > MmUserProbeAddress || &a3[v21] <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a3, v14, v21);
      }
      else
      {
        v22 = (volatile void **)MmUserProbeAddress;
      }
      v23 = v39;
      if ( v39 )
      {
        if ( v39 >= *v22 )
        {
          v23 = *v22;
        }
        RtlCopyVolatileMemory(v23, &v30, 4uLL);
        v22 = (volatile void **)MmUserProbeAddress;
      }
      if ( v29 )
      {
        v24 = v40;
        if ( v40 )
        {
          if ( v40 >= *v22 )
          {
            v24 = *v22;
          }
          RtlCopyVolatileMemory(v24, &v29, 4uLL);
          v22 = (volatile void **)MmUserProbeAddress;
        }
        v25 = a7;
        if ( a7 )
        {
          if ( a7 >= *v22 )
          {
            v25 = *v22;
          }
          *v25 = v33;
        }
      }
      if ( a9 )
      {
        if ( a9 >= *v22 )
        {
          v13 = *v22;
        }
        RtlCopyVolatileMemory(v13, &v31, 4uLL);
        v22 = (volatile void **)MmUserProbeAddress;
      }
      v26 = a10;
      if ( a10 )
      {
        if ( a10 >= *v22 )
        {
          v26 = *v22;
        }
        *v26 = v32;
      }
    }
  }
  if ( v14 && v14 != (unsigned __int16 *)v45 )
  {
    FreeTmpBuffer((__int64)v14);
  }
  return UFIPathname;
}
