/*
 * XREFs of IpGetAllCompartmentParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppGetNextCompartment
 *     IppGetThreadCompartmentInfo
 *     IppIsCompartmentAccessibleByThread
 *     memset
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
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
  __int64 v12; // r9
  _OWORD *v13; // rdx
  char v14; // cl
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int NumNodes; // edi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int *v20; // rcx
  KIRQL v21[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v23; // [rsp+28h] [rbp-38h]
  __int128 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]

  v1 = (unsigned int *)a1[2];
  v25 = 0LL;
  v3 = *a1;
  v24 = 0LL;
  v4 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v4, (__int64)&v24);
  v5 = *((_DWORD *)a1 + 8);
  v6 = 0;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        goto LABEL_6;
      }
      return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *((unsigned int *)a1 + 6));
LABEL_6:
      while ( 1 )
      {
        NextCompartment = (unsigned int *)IppGetNextCompartment(v4, *v1, &v24);
        v10 = NextCompartment;
        if ( !NextCompartment )
        {
          return 2147483674LL;
        }
        if ( (NextCompartment[16] & 0x40) != 0 )
        {
          goto LABEL_14;
        }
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
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, &v24, 1u, v12) )
      {
LABEL_14:
        if ( *((_DWORD *)a1 + 8) )
        {
          *v1 = *v10;
        }
        v13 = (_OWORD *)a1[5];
        if ( v13 )
        {
          v14 = *((_BYTE *)v10 + 64);
          v15 = v10[17];
          v23 = 0LL;
          LODWORD(v23) = v15;
          BYTE4(v23) = (v14 & 2) != 0;
          BYTE5(v23) = (v14 & 4) != 0;
          DWORD2(v23) = *((unsigned __int8 *)v10 + 65);
          BYTE12(v23) = (v14 & 8) != 0;
          BYTE13(v23) = (v14 & 0x10) != 0;
          BYTE14(v23) = (v14 & 0x20) != 0;
          *v13 = v23;
          *((_DWORD *)a1 + 12) = 16;
        }
        if ( a1[7] )
        {
          v16 = v10[46];
          v21[0] = 0;
          v22 = 0;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)v10 + 32, &v22, v21);
          NumNodes = PtGetNumNodes(*((_QWORD *)v10 + 72));
          RtlReleaseScalableReadLock((__int64)(v10 + 64), v22, v21[0]);
          v18 = v10[299];
          v19 = v10[200];
          v20 = (unsigned int *)a1[7];
          *v20 = v16;
          v20[1] = NumNodes;
          v20[2] = v18;
          v20[3] = v19;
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
