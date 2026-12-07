/*
 * XREFs of ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?ThunkStringW@UMPDOBJ@@QEAAHPEAPEAG@Z
 *     ?UMPDDrvDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     __security_check_cookie
 *     Feature_1856398651__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

struct DHPDEV__ *__fastcall UMPDDrvEnablePDEV(
        struct _devicemodeW *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        HSURF *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int a7,
        struct tagDEVINFO *a8,
        HDEV a9,
        unsigned __int16 *a10,
        void *a11)
{
  __int64 v12; // r13
  UMPDOBJ *v14; // rbx
  unsigned int v15; // edi
  unsigned int v16; // r15d
  char *v18; // rax
  char *KernelPtr; // rax
  char *v20; // rax
  PVOID v21; // r13
  PVOID v22; // r12
  PVOID v23; // rdi
  size_t v24; // r8
  size_t v25; // r8
  size_t v26; // r8
  void *v27; // rdx
  unsigned int v28; // ecx
  int v29; // ecx
  int v30; // eax
  void *v31; // rdi
  char *v32; // rax
  size_t v33; // [rsp+20h] [rbp-168h]
  char *Size; // [rsp+38h] [rbp-150h]
  char *Src; // [rsp+40h] [rbp-148h]
  UMPDOBJ *v36; // [rsp+48h] [rbp-140h] BYREF
  PVOID pv; // [rsp+50h] [rbp-138h]
  PVOID v38; // [rsp+58h] [rbp-130h]
  PVOID v39; // [rsp+60h] [rbp-128h]
  void *v40; // [rsp+68h] [rbp-120h]
  struct DHPDEV__ *v41; // [rsp+70h] [rbp-118h] BYREF
  void *v42; // [rsp+78h] [rbp-110h]
  _DWORD v43[4]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v44; // [rsp+90h] [rbp-F8h]
  __int64 v45; // [rsp+98h] [rbp-F0h]
  void *v46; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned __int16 *v47; // [rsp+A8h] [rbp-E0h] BYREF
  int v48; // [rsp+B0h] [rbp-D8h]
  void *v49; // [rsp+B8h] [rbp-D0h]
  unsigned int v50; // [rsp+C0h] [rbp-C8h]
  void *v51; // [rsp+C8h] [rbp-C0h]
  unsigned int v52; // [rsp+D0h] [rbp-B8h]
  void *v53; // [rsp+D8h] [rbp-B0h]
  __int64 v54; // [rsp+E0h] [rbp-A8h]
  unsigned __int16 *v55[2]; // [rsp+E8h] [rbp-A0h] BYREF
  int v56; // [rsp+F8h] [rbp-90h]
  unsigned int v57; // [rsp+FCh] [rbp-8Ch]
  void *v58; // [rsp+108h] [rbp-80h]
  void *v59; // [rsp+110h] [rbp-78h]
  void *v60; // [rsp+118h] [rbp-70h]
  BOOL v61; // [rsp+120h] [rbp-68h]
  BOOL v62; // [rsp+124h] [rbp-64h]
  BOOL v63; // [rsp+128h] [rbp-60h]
  __int64 v64; // [rsp+130h] [rbp-58h] BYREF
  unsigned int v65; // [rsp+138h] [rbp-50h]

  v12 = a3;
  v39 = a2;
  v64 = (__int64)a6;
  v40 = a8;
  v38 = a10;
  pv = a11;
  v41 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v36);
  memset_0(v43, 0, 0xB0uLL);
  v14 = v36;
  if ( !v36 )
  {
    goto LABEL_11;
  }
  v44 = *(_QWORD *)v36;
  v45 = *((_QWORD *)a9 + 223);
  v46 = a1;
  v47 = (unsigned __int16 *)v39;
  v48 = v12;
  v49 = a4;
  v50 = a5;
  v52 = a7;
  v54 = *((_QWORD *)a9 + 2);
  v55[0] = (unsigned __int16 *)v38;
  v55[1] = (unsigned __int16 *)pv;
  v56 = *((unsigned __int8 *)v36 + 456);
  if ( (_BYTE)v56 )
  {
    v57 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  else
  {
    v57 = 0;
  }
  if ( a1 )
  {
    v15 = a1->dmSize + a1->dmDriverExtra;
  }
  else
  {
    v15 = 0;
  }
  if ( a4 && (unsigned int)v12 <= 0x1FFFFFFF )
  {
    v16 = 1;
    v49 = UMPDOBJ::_AllocUserMem(v14, 8 * (int)v12, 1);
    if ( !v49 )
    {
LABEL_11:
      XUMPDOBJ::~XUMPDOBJ((char ***)&v36);
      return 0LL;
    }
  }
  else
  {
    v16 = 1;
  }
  if ( a6 )
  {
    v51 = UMPDOBJ::_AllocUserMem(v14, a5, 1);
    if ( !v51 )
    {
      goto LABEL_11;
    }
  }
  if ( v40 )
  {
    v53 = UMPDOBJ::_AllocUserMem(v14, a7, 1);
    if ( !v53 )
    {
      goto LABEL_11;
    }
  }
  v18 = UMPDOBJ::_AllocUserMem(v14, 0x30000u, 1);
  if ( !v18 )
  {
    goto LABEL_11;
  }
  v58 = v18;
  v59 = v18 + 0x10000;
  v60 = v18 + 0x20000;
  if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v46, v15) )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkStringW(v14, &v47) )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkStringW(v14, v55) )
  {
    goto LABEL_11;
  }
  LODWORD(v33) = 8;
  if ( (unsigned int)UMPDOBJ::Thunk(v14, v43, 0xB0u, &v41, v33) == -1 )
  {
    goto LABEL_11;
  }
  if ( a4 )
  {
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v49);
    memmove(a4, KernelPtr, 8 * v12);
  }
  if ( a6 )
  {
    v20 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v51);
    memmove(a6, v20, a5);
    if ( a6[59] == 18 && a6[68] <= 0x100 && a6[69] <= 0x100 )
    {
      SETFLAG(1, (volatile unsigned int *)a9 + 10, 0x400000);
      v61 = *((_QWORD *)a6 + 35) != 0LL;
      v62 = *((_QWORD *)a6 + 36) != 0LL;
      v63 = *((_QWORD *)a6 + 37) != 0LL;
      *((_QWORD *)a6 + 35) = 0LL;
      *((_QWORD *)a6 + 36) = 0LL;
      *((_QWORD *)a6 + 37) = 0LL;
      Src = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v58);
      Size = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v59);
      v42 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v60);
      v21 = 0LL;
      pv = 0LL;
      v22 = 0LL;
      v38 = 0LL;
      v23 = 0LL;
      v39 = 0LL;
      if ( v61 )
      {
        v21 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        pv = v21;
      }
      if ( v62 )
      {
        v22 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        v38 = v22;
      }
      if ( v63 )
      {
        v23 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        v39 = v23;
      }
      if ( v21 )
      {
        v24 = a6[68] * a6[69];
        if ( *((_BYTE *)v14 + 456) )
        {
          memmove(v21, Src, v24);
          if ( v22 )
          {
            memmove(v22, Size, a6[68] * a6[69]);
          }
          if ( v23 )
          {
            memmove(v23, v42, a6[68] * a6[69]);
          }
        }
        else
        {
          if ( &Src[v24] < Src || (unsigned __int64)&Src[v24] > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v21, Src, v24);
          if ( v22 )
          {
            v25 = a6[68] * a6[69];
            if ( &Size[v25] < Size || (unsigned __int64)&Size[v25] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v22, Size, v25);
          }
          if ( v23 )
          {
            v26 = a6[68] * a6[69];
            v27 = v42;
            if ( (char *)v42 + v26 < v42 || (unsigned __int64)v42 + v26 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v23, v27, v26);
          }
        }
        *((_QWORD *)a6 + 35) = v21;
        *((_QWORD *)a6 + 36) = v22;
        *((_QWORD *)a6 + 37) = v23;
      }
      else
      {
        a6[59] = 17;
      }
    }
  }
  if ( (unsigned int)Feature_1856398651__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a6 )
    {
      v28 = a6[21];
      if ( v28 - 1 > 0xFFFE )
      {
        v64 = 0x403C5F76CLL;
        v65 = v28;
        RtlLogUnexpectedCodepath((__int64)&v64);
        v29 = a6[21];
        v30 = 1;
        if ( v29 > 1 )
        {
          v30 = a6[21];
        }
        if ( v30 >= 0xFFFF )
        {
          v16 = 0xFFFF;
        }
        else if ( v29 > 1 )
        {
          v16 = a6[21];
        }
        a6[21] = v16;
      }
    }
  }
  v31 = v40;
  if ( v40 )
  {
    v32 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v53);
    if ( !*((_QWORD *)v32 + 37) )
    {
      if ( v41 )
      {
        UMPDDrvDisablePDEV(v41);
      }
      goto LABEL_11;
    }
    memmove(v31, v32, a7);
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v36);
  return v41;
}
