/*
 * XREFs of AccessBaseField
 * Callers:
 *     AccessFieldData
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     FindRSAccess
 *     HeapAlloc
 *     LogError
 *     memmove
 *     PrintDebugMessage
 */

__int64 __fastcall AccessBaseField(__int64 a1, __int64 a2, unsigned int *a3, __int64 *a4, unsigned int a5)
{
  unsigned int v5; // r10d
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned int v11; // r8d
  unsigned __int64 v12; // rsi
  unsigned int v13; // ecx
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rbx
  bool v19; // r13
  char v20; // r12
  bool v21; // r13
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // ecx
  unsigned int v25; // r12d
  unsigned int i; // ebx
  int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // r12d
  unsigned int v30; // r12d
  __int64 v31; // rbx
  int (__fastcall *v32)(_QWORD, unsigned __int64, __int64 *, _QWORD, unsigned int *); // rax
  __int64 v33; // rdi
  const char *v34; // r9
  unsigned __int64 v35; // r8
  bool v36; // cc
  unsigned __int64 v37; // rdx
  char v38; // r14
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  char v42; // cl
  unsigned int v43; // r15d
  int (__fastcall *v44)(_QWORD, unsigned __int64, __int64 *, _QWORD, unsigned int *); // rax
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  __int64 v48; // rdi
  int (__fastcall *v49)(_QWORD, unsigned __int64, __int64 **, _QWORD, unsigned int *); // rax
  unsigned __int64 v50; // rax
  unsigned int *v51; // rcx
  unsigned int v52; // r8d
  unsigned int j; // ebx
  int v54; // ecx
  unsigned int v55; // eax
  unsigned __int8 v56; // al
  int v57; // ecx
  __int64 RSAccess; // rax
  signed __int32 v59; // r12d
  int v60; // eax
  unsigned __int64 v61; // r8
  unsigned int k; // ebx
  int v63; // eax
  unsigned int v64; // ecx
  const char *v65; // r9
  unsigned __int64 v66; // rdx
  char v67; // r15
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned __int8 v70; // al
  _QWORD *v71; // rax
  __int64 *v72; // rcx
  char v73; // r15
  unsigned int v74; // ecx
  unsigned __int16 v75; // ax
  unsigned __int16 v76; // ax
  unsigned __int32 v77; // eax
  unsigned __int32 v78; // eax
  bool v79; // zf
  signed __int32 v80; // eax
  __int64 v81; // rcx
  void (__fastcall *v82)(__int64, _QWORD, _QWORD, unsigned int *); // rax
  _DEVICE_OBJECT *v83; // rcx
  _IO_WORKITEM *v84; // rdi
  _DWORD *v85; // rax
  __int64 v86; // rcx
  void (__fastcall *v87)(__int64, _QWORD, _QWORD, unsigned int *); // rax
  _DEVICE_OBJECT *v88; // rcx
  _IO_WORKITEM *v89; // rdi
  _DWORD *v90; // rax
  void (__fastcall *v91)(_QWORD, _QWORD, _QWORD, __int64 **); // rax
  _DEVICE_OBJECT *v92; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  _DWORD *Pool2; // rax
  signed __int32 v95[8]; // [rsp+0h] [rbp-A1h] BYREF
  unsigned __int64 v96; // [rsp+20h] [rbp-81h]
  __int64 v97; // [rsp+50h] [rbp-51h] BYREF
  __int64 v98; // [rsp+58h] [rbp-49h]
  __int64 v99; // [rsp+60h] [rbp-41h]
  _QWORD v100[16]; // [rsp+70h] [rbp-31h] BYREF
  unsigned int Size; // [rsp+110h] [rbp+6Fh]
  __int64 *Src; // [rsp+118h] [rbp+77h] BYREF

  Src = a4;
  v5 = a3[3];
  v7 = *a3;
  v8 = *(_QWORD *)(a2 + 96);
  v11 = 8;
  v12 = *(_QWORD *)v8 + v7;
  if ( (v5 & 0xF) - 1 <= 3 )
  {
    v42 = (v5 & 0xF) - 1;
    Size = 1 << v42;
    v11 = 8 << v42;
  }
  else
  {
    Size = 1;
  }
  v13 = a3[2];
  v14 = 0LL;
  if ( v13 < 0x20 )
  {
    v14 = 1LL << v13;
  }
  v15 = 0LL;
  v16 = (v14 - 1) << a3[1];
  v98 = v16;
  if ( v11 < 0x20 )
  {
    v15 = 1LL << v11;
  }
  v17 = ~v16;
  v99 = ~v16;
  v18 = v15 - 1;
  v19 = (~v16 & (v15 - 1)) != 0;
  *a4 &= v16;
  v20 = a5;
  v21 = (v5 & 0x60) == 0 && v19;
  v22 = *a4;
  if ( (_BYTE)a5 || (a3[3] & 0x60) != 0x20 )
  {
    v97 = *a4;
    v23 = v22;
  }
  else
  {
    v23 = v22 | v17;
    v97 = v22 | v17;
    *a4 = v22 | v17;
  }
  v24 = *(unsigned __int8 *)(v8 + 12);
  if ( !*(_BYTE *)(v8 + 12) )
  {
    if ( v20 )
    {
      a5 = 0;
      v97 = 0LL;
      if ( Size > 8 )
      {
        LODWORD(v31) = 0;
        *a4 = -1LL;
        return (unsigned int)v31;
      }
      if ( !AcpiSecureKernelRunning
        || (v32 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, unsigned int *))(PmHalDispatchTable + 144)) == 0LL
        || v32(0LL, v12, &v97, Size, &a5) < 0 )
      {
        if ( !(v12 % Size) )
        {
          switch ( Size )
          {
            case 1u:
              v33 = *(unsigned __int8 *)v12;
              break;
            case 4u:
              LODWORD(v31) = 0;
              *Src = (unsigned int)v98 & *(_DWORD *)v12;
              return (unsigned int)v31;
            case 2u:
              LODWORD(v31) = 0;
              *Src = (unsigned __int16)(v98 & *(_WORD *)v12);
              return (unsigned int)v31;
            case 8u:
              LODWORD(v31) = 0;
              *Src = v98 & *(_QWORD *)v12;
              return (unsigned int)v31;
            default:
              v33 = -1LL;
              break;
          }
          LODWORD(v31) = 0;
          *Src = v98 & v33;
          return (unsigned int)v31;
        }
        memmove(&v97, (const void *)v12, Size);
      }
      LODWORD(v31) = 0;
      *Src = v98 & v97;
      return (unsigned int)v31;
    }
    if ( v21 )
    {
      v43 = Size;
      a5 = 0;
      v97 = 0LL;
      if ( Size > 8 )
      {
        v46 = -1LL;
      }
      else
      {
        if ( AcpiSecureKernelRunning
          && (v44 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, unsigned int *))(PmHalDispatchTable + 144)) != 0LL
          && v44(0LL, v12, &v97, Size, &a5) >= 0 )
        {
          v45 = v97;
        }
        else if ( v12 % Size )
        {
          memmove(&v97, (const void *)v12, Size);
          v45 = v97;
        }
        else
        {
          switch ( Size )
          {
            case 1u:
              v45 = *(unsigned __int8 *)v12;
              break;
            case 4u:
              v45 = *(unsigned int *)v12;
              break;
            case 2u:
              v45 = *(unsigned __int16 *)v12;
              break;
            case 8u:
              v45 = *(_QWORD *)v12;
              break;
            default:
              v45 = -1LL;
              break;
          }
        }
        v46 = v99 & v45;
        a4 = Src;
        v97 = v46;
      }
      *a4 |= v46;
      v23 = *a4;
      v97 = *a4;
    }
    else
    {
      v43 = Size;
    }
    a5 = 0;
    v47 = 0LL;
    Src = 0LL;
    v100[4] = 0xFFFFFFFFLL;
    v100[0] = 0LL;
    v100[1] = 255LL;
    v100[2] = 0xFFFFLL;
    v100[3] = 0LL;
    memset(&v100[5], 0, 24);
    v100[8] = -1LL;
    if ( v43 > 8 )
    {
      goto LABEL_40;
    }
    v48 = v100[v43];
    if ( !AcpiSecureKernelRunning
      || (v49 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 **, _QWORD, unsigned int *))(PmHalDispatchTable + 144)) == 0LL )
    {
LABEL_67:
      if ( v12 % v43 )
      {
        if ( v18 != v48 )
        {
          memmove(&Src, (const void *)v12, v43);
          v47 = (unsigned __int64)Src;
          v23 = v97;
        }
        Src = (__int64 *)(v23 | v47 & ~v18);
        memmove((void *)v12, &Src, v43);
      }
      else
      {
        switch ( v43 )
        {
          case 1u:
            if ( v18 != v48 )
            {
              v47 = *(unsigned __int8 *)v12;
            }
            Src = (__int64 *)(v23 | v47 & ~v18);
            *(_BYTE *)v12 = (_BYTE)Src;
            _InterlockedOr(v95, 0);
            break;
          case 4u:
            if ( v18 != v48 )
            {
              v47 = *(unsigned int *)v12;
            }
            Src = (__int64 *)(v23 | v47 & ~v18);
            *(_DWORD *)v12 = (_DWORD)Src;
            _InterlockedOr(v95, 0);
            break;
          case 2u:
            if ( v18 != v48 )
            {
              v47 = *(unsigned __int16 *)v12;
            }
            Src = (__int64 *)(v23 | v47 & ~v18);
            *(_WORD *)v12 = (_WORD)Src;
            _InterlockedOr(v95, 0);
            break;
          case 8u:
            if ( v18 != v48 )
            {
              v47 = *(_QWORD *)v12;
            }
            Src = (__int64 *)(v23 | v47 & ~v18);
            *(_QWORD *)v12 = Src;
            KeFlushWriteBuffer();
            break;
        }
      }
      goto LABEL_40;
    }
    if ( v18 != v48 )
    {
      if ( v49(0LL, v12, &Src, v43, &a5) < 0 )
      {
LABEL_66:
        v47 = (unsigned __int64)Src;
        v23 = v97;
        goto LABEL_67;
      }
      v47 = (unsigned __int64)Src;
      v23 = v97;
    }
    v50 = v47 & ~v18;
    v51 = &a5;
    Src = (__int64 *)(v23 | v50);
    LOBYTE(v51) = 1;
    if ( (*(int (__fastcall **)(unsigned int *, unsigned __int64, __int64 **, _QWORD, unsigned int *))(PmHalDispatchTable + 144))(
           v51,
           v12,
           &Src,
           v43,
           &a5) >= 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_66;
  }
  if ( v24 == 1 )
  {
    if ( !v20 )
    {
      if ( !v21 )
      {
        v25 = Size;
        goto LABEL_14;
      }
      a5 = 0;
      v52 = 0;
      if ( !gpBadIOAddressList )
      {
LABEL_80:
        v25 = Size;
LABEL_81:
        switch ( v25 )
        {
          case 1u:
            v56 = __inbyte(v12);
            v52 = v56;
            break;
          case 2u:
            v75 = __inword(v12);
            v52 = v75;
            break;
          case 4u:
            v77 = __indword(v12);
            v52 = v77;
            break;
        }
LABEL_83:
        v57 = ~(_DWORD)v98;
        *a4 = ~(_DWORD)v98 & v52 | (unsigned __int64)*a4;
        a5 = v57 & v52;
        v23 = *a4;
LABEL_14:
        LODWORD(Src) = v23;
        if ( gpBadIOAddressList )
        {
          for ( i = 0; ; ++i )
          {
            v27 = *((_DWORD *)gpBadIOAddressList + 6 * i + 1);
            if ( !v27 )
            {
              goto LABEL_20;
            }
            v28 = *((_DWORD *)gpBadIOAddressList + 6 * i);
            if ( (unsigned int)v12 >= v28 && (unsigned int)v12 < v27 + v28 )
            {
              break;
            }
          }
          v34 = 0LL;
          v35 = 0LL;
          v36 = *((_DWORD *)gpBadIOAddressList + 6 * i + 2) <= (unsigned int)gdwHighestOSVerQueried;
          v37 = (unsigned int)v12;
          v96 = 0LL;
          if ( v36 )
          {
            v38 = 0;
            v39 = 25;
          }
          else
          {
            v38 = 1;
            PrintDebugMessage(0x18u, (const void *)(unsigned int)v12, 0LL, 0LL, (const void *)v96);
            v91 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64 **))*((_QWORD *)gpBadIOAddressList + 3 * i + 2);
            if ( !v91 )
            {
              goto LABEL_36;
            }
            v38 = 0;
            v91(0LL, (unsigned int)v12, v25, &Src);
            v34 = "Wrote";
            v96 = (unsigned int)Src;
            v37 = (unsigned __int64)"write";
            v35 = (unsigned int)v12;
            v39 = 23;
          }
          PrintDebugMessage(v39, (const void *)v37, (const void *)v35, v34, (const void *)v96);
LABEL_36:
          if ( RootDeviceExtension && (v92 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768)) != 0LL )
          {
            WorkItem = IoAllocateWorkItem(v92);
            if ( WorkItem )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'IlmA');
              if ( Pool2 )
              {
                *(_BYTE *)Pool2 = 0;
                Pool2[1] = v12;
                Pool2[2] = i;
                *((_QWORD *)Pool2 + 2) = WorkItem;
                IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)DelayedLogInErrorLog, DelayedWorkQueue, Pool2);
              }
              else
              {
                PrintDebugMessage(0x14u, 0LL, 0LL, 0LL, 0LL);
                IoFreeWorkItem(WorkItem);
              }
              goto LABEL_39;
            }
            v40 = 21;
          }
          else
          {
            v40 = 22;
          }
          PrintDebugMessage(v40, 0LL, 0LL, 0LL, 0LL);
LABEL_39:
          if ( !v38 )
          {
            goto LABEL_40;
          }
          LODWORD(v23) = (_DWORD)Src;
        }
LABEL_20:
        v29 = v25 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            LODWORD(v31) = 0;
            if ( v30 == 2 )
            {
              __outdword(v12, v23);
            }
            return (unsigned int)v31;
          }
          __outword(v12, v23);
        }
        else
        {
          __outbyte(v12, v23);
        }
LABEL_40:
        LODWORD(v31) = 0;
        return (unsigned int)v31;
      }
      for ( j = 0; ; ++j )
      {
        v54 = *((_DWORD *)gpBadIOAddressList + 6 * j + 1);
        if ( !v54 )
        {
          goto LABEL_80;
        }
        v55 = *((_DWORD *)gpBadIOAddressList + 6 * j);
        if ( (unsigned int)v12 >= v55 && (unsigned int)v12 < v54 + v55 )
        {
          break;
        }
      }
      v36 = *((_DWORD *)gpBadIOAddressList + 6 * j + 2) <= (unsigned int)gdwHighestOSVerQueried;
      v96 = 0LL;
      if ( v36 )
      {
        v73 = 0;
        PrintDebugMessage(0x19u, (const void *)(unsigned int)v12, 0LL, 0LL, (const void *)v96);
      }
      else
      {
        v73 = 1;
        PrintDebugMessage(0x18u, (const void *)(unsigned int)v12, 0LL, 0LL, (const void *)v96);
        v87 = (void (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))*((_QWORD *)gpBadIOAddressList + 3 * j + 2);
        if ( v87 )
        {
          v25 = Size;
          LOBYTE(v86) = 1;
          v73 = 0;
          v87(v86, (unsigned int)v12, Size, &a5);
          PrintDebugMessage(0x17u, "read", (const void *)(unsigned int)v12, "Read", (const void *)a5);
          goto LABEL_136;
        }
      }
      v25 = Size;
LABEL_136:
      if ( RootDeviceExtension && (v88 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768)) != 0LL )
      {
        v89 = IoAllocateWorkItem(v88);
        if ( v89 )
        {
          v90 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'IlmA');
          if ( v90 )
          {
            *(_BYTE *)v90 = 1;
            v90[1] = v12;
            v90[2] = j;
            *((_QWORD *)v90 + 2) = v89;
            IoQueueWorkItem(v89, (PIO_WORKITEM_ROUTINE)DelayedLogInErrorLog, DelayedWorkQueue, v90);
          }
          else
          {
            PrintDebugMessage(0x14u, 0LL, 0LL, 0LL, 0LL);
            IoFreeWorkItem(v89);
          }
LABEL_139:
          v52 = a5;
          a4 = Src;
          if ( v73 )
          {
            goto LABEL_81;
          }
          goto LABEL_83;
        }
        v74 = 21;
      }
      else
      {
        v74 = 22;
      }
      PrintDebugMessage(v74, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_139;
    }
    a5 = 0;
    v61 = 0LL;
    if ( gpBadIOAddressList )
    {
      for ( k = 0; ; ++k )
      {
        v63 = *((_DWORD *)gpBadIOAddressList + 6 * k + 1);
        if ( !v63 )
        {
          goto LABEL_106;
        }
        v64 = *((_DWORD *)gpBadIOAddressList + 6 * k);
        if ( (unsigned int)v12 >= v64 && (unsigned int)v12 < v64 + v63 )
        {
          break;
        }
      }
      v65 = 0LL;
      v36 = *((_DWORD *)gpBadIOAddressList + 6 * k + 2) <= (unsigned int)gdwHighestOSVerQueried;
      v66 = (unsigned int)v12;
      v96 = 0LL;
      if ( v36 )
      {
        v67 = 0;
        v68 = 25;
      }
      else
      {
        v67 = 1;
        PrintDebugMessage(0x18u, (const void *)(unsigned int)v12, 0LL, 0LL, (const void *)v96);
        v82 = (void (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))*((_QWORD *)gpBadIOAddressList + 3 * k + 2);
        if ( !v82 )
        {
          goto LABEL_102;
        }
        v67 = 0;
        LOBYTE(v81) = 1;
        v82(v81, (unsigned int)v12, Size, &a5);
        v65 = "Read";
        v96 = a5;
        v66 = (unsigned __int64)"read";
        v61 = (unsigned int)v12;
        v68 = 23;
      }
      PrintDebugMessage(v68, (const void *)v66, (const void *)v61, v65, (const void *)v96);
LABEL_102:
      if ( RootDeviceExtension && (v83 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768)) != 0LL )
      {
        v84 = IoAllocateWorkItem(v83);
        if ( v84 )
        {
          v85 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'IlmA');
          if ( v85 )
          {
            *(_BYTE *)v85 = 1;
            v85[1] = v12;
            v85[2] = k;
            *((_QWORD *)v85 + 2) = v84;
            IoQueueWorkItem(v84, (PIO_WORKITEM_ROUTINE)DelayedLogInErrorLog, DelayedWorkQueue, v85);
          }
          else
          {
            PrintDebugMessage(0x14u, 0LL, 0LL, 0LL, 0LL);
            IoFreeWorkItem(v84);
          }
LABEL_105:
          LODWORD(v61) = a5;
          a4 = Src;
          if ( !v67 )
          {
            goto LABEL_108;
          }
          goto LABEL_106;
        }
        v69 = 21;
      }
      else
      {
        v69 = 22;
      }
      PrintDebugMessage(v69, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_105;
    }
LABEL_106:
    switch ( Size )
    {
      case 1u:
        v70 = __inbyte(v12);
        LODWORD(v61) = v70;
        break;
      case 2u:
        v76 = __inword(v12);
        LODWORD(v61) = v76;
        break;
      case 4u:
        v78 = __indword(v12);
        LODWORD(v61) = v78;
        break;
    }
LABEL_108:
    LODWORD(v31) = 0;
    *a4 = (unsigned int)v61 & (unsigned int)v98;
  }
  else
  {
    RSAccess = FindRSAccess(v24);
    v31 = RSAccess;
    if ( RSAccess && *(_QWORD *)(RSAccess + 16) )
    {
      if ( v20 )
      {
        LOBYTE(v59) = 0;
        if ( (gDebugger & 0x100) != 0 )
        {
          _m_prefetchw(&gDebugger);
          v59 = gDebugger;
          do
          {
            v80 = _InterlockedCompareExchange(&gDebugger, v59 & 0xFFFFFFEF, v59);
            v79 = v59 == v80;
            v59 = v80;
          }
          while ( !v79 );
        }
        v60 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, _QWORD, __int64 *, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v31 + 16))(
                0LL,
                a2 + 120,
                v12,
                Size,
                Src,
                *(_QWORD *)(v31 + 24),
                RestartCtxtCallback,
                a1 + 328);
        v31 = v60;
        if ( (v59 & 0x10) != 0 )
        {
          _InterlockedOr(&gDebugger, 0x10u);
        }
        if ( v60 == 259 )
        {
          LODWORD(v31) = 32772;
        }
        else if ( v60 )
        {
          LogError(-1072431080);
          AcpiDiagTraceAmlError(a1, -1072431080);
          PrintDebugMessage(2u, (const void *)*(unsigned __int8 *)(v8 + 12), (const void *)v31, 0LL, 0LL);
          LODWORD(v31) = -1072431080;
        }
      }
      else
      {
        v71 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x60uLL);
        if ( v71 )
        {
          v71[1] = *(_QWORD *)(a1 + 416);
          *(_QWORD *)(a1 + 416) = v71;
          v71[3] = WriteCookAccess;
          v72 = Src;
          *(_DWORD *)v71 = 1094931031;
          v71[4] = a2;
          v71[5] = v31;
          v71[6] = v12;
          *((_DWORD *)v71 + 14) = Size;
          v71[8] = *v72;
          v71[9] = v98;
          *((_BYTE *)v71 + 88) = v21;
          LODWORD(v31) = 0;
        }
        else
        {
          LODWORD(v31) = -1072431102;
          LogError(-1072431102);
          AcpiDiagTraceAmlError(a1, -1072431102);
          PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    else
    {
      LODWORD(v31) = -1072431088;
      LogError(-1072431088);
      AcpiDiagTraceAmlError(a1, -1072431088);
      PrintDebugMessage(1u, (const void *)*(unsigned __int8 *)(v8 + 12), 0LL, 0LL, 0LL);
    }
  }
  return (unsigned int)v31;
}
