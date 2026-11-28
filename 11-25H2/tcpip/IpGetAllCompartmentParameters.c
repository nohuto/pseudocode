/*
 * XREFs of IpGetAllCompartmentParameters @ 0x14017E160
 * Callers:
 *     <none>
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     IppGetNextCompartment @ 0x1400DCD20 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 *a1)
{
  unsigned int *v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // ecx
  unsigned int v6; // r14d
  int v7; // ecx
  unsigned int *NextCompartment; // rax
  unsigned int *v10; // r15
  unsigned int *CompartmentById; // rax
  _OWORD *v12; // rdx
  char v13; // cl
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int NumNodes; // edi
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int *v19; // rcx
  KIRQL v20[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v22; // [rsp+28h] [rbp-38h]
  __int128 v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]

  v1 = (unsigned int *)a1[2];
  v24 = 0LL;
  v3 = *a1;
  v23 = 0LL;
  v4 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v4, (__int64)&v23);
  v5 = *((_DWORD *)a1 + 8);
  v6 = 0;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        goto LABEL_6;
      return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *((unsigned int *)a1 + 6));
LABEL_6:
      while ( 1 )
      {
        NextCompartment = (unsigned int *)IppGetNextCompartment(v4, *v1, &v23);
        v10 = NextCompartment;
        if ( !NextCompartment )
          return 2147483674LL;
        if ( (NextCompartment[16] & 0x40) != 0 )
          goto LABEL_14;
        *v1 = *NextCompartment;
        IppDereferenceCompartment(NextCompartment);
      }
    }
  }
  else
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(v4, *v1);
    v10 = CompartmentById;
    if ( CompartmentById )
    {
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, (__int64)&v23, 1u) )
      {
LABEL_14:
        if ( *((_DWORD *)a1 + 8) )
          *v1 = *v10;
        v12 = (_OWORD *)a1[5];
        if ( v12 )
        {
          v13 = *((_BYTE *)v10 + 64);
          v14 = v10[17];
          v22 = 0LL;
          LODWORD(v22) = v14;
          BYTE4(v22) = (v13 & 2) != 0;
          BYTE5(v22) = (v13 & 4) != 0;
          DWORD2(v22) = *((unsigned __int8 *)v10 + 65);
          BYTE12(v22) = (v13 & 8) != 0;
          BYTE13(v22) = (v13 & 0x10) != 0;
          BYTE14(v22) = (v13 & 0x20) != 0;
          *v12 = v22;
          *((_DWORD *)a1 + 12) = 16;
        }
        if ( a1[7] )
        {
          v15 = v10[46];
          v20[0] = 0;
          v21 = 0;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)v10 + 32, &v21, v20);
          NumNodes = PtGetNumNodes(*((_QWORD *)v10 + 72));
          RtlReleaseScalableReadLock((__int64)(v10 + 64), v21, v20[0]);
          v17 = v10[299];
          v18 = v10[200];
          v19 = (unsigned int *)a1[7];
          *v19 = v15;
          v19[1] = NumNodes;
          v19[2] = v17;
          v19[3] = v18;
          *((_DWORD *)a1 + 16) = 16;
        }
        *((_DWORD *)a1 + 20) = 0;
      }
      else
      {
        v6 = -1073741275;
      }
      IppDereferenceCompartment(v10);
      return v6;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
