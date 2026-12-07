/*
 * XREFs of WmipQuerySetExecuteSI
 * Callers:
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     WmipIoControl
 *     WmipQuerySingleMultiple
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByPointer
 *     WmipForwardWmiIrp
 *     WmipPrepareWnodeSI
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipQuerySetExecuteSI(
        PVOID Object,
        IRP *a2,
        KPROCESSOR_MODE a3,
        unsigned __int8 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  PVOID v10; // rsi
  __int64 v11; // r12
  ACCESS_MASK v12; // edx
  void *v13; // rcx
  NTSTATUS v14; // eax
  int v15; // ebx
  volatile signed __int64 **v16; // rsi
  __int64 i; // r14
  int v18; // edx
  int v19; // ecx
  ULONG_PTR *p_Information; // rax
  __int64 v21; // r15
  volatile signed __int64 **v22; // r14
  int v24; // edx
  ULONG_PTR *v25; // rax
  char v26; // [rsp+30h] [rbp-C1h] BYREF
  char v27[7]; // [rsp+31h] [rbp-C0h] BYREF
  PVOID v28; // [rsp+38h] [rbp-B9h] BYREF
  PVOID P; // [rsp+40h] [rbp-B1h] BYREF
  unsigned int *v30; // [rsp+48h] [rbp-A9h]
  PVOID v31; // [rsp+50h] [rbp-A1h]
  __int128 v32; // [rsp+58h] [rbp-99h] BYREF
  _BYTE v33[128]; // [rsp+70h] [rbp-81h] BYREF

  v7 = a7;
  v10 = Object;
  v31 = Object;
  v30 = a7;
  v11 = a4;
  memset_0(v33, 0, sizeof(v33));
  v27[0] = 0;
  v12 = *((_DWORD *)DesiredAccessForFunction + v11);
  v26 = 0;
  v32 = 0LL;
  if ( v10 )
  {
    v14 = ObReferenceObjectByPointer(v10, v12, WmipGuidObjectType, a3);
  }
  else
  {
    v13 = *(void **)(a5 + 16);
    v28 = 0LL;
    v14 = ObReferenceObjectByHandle(v13, v12, WmipGuidObjectType, a3, &v28, 0LL);
    v10 = v28;
    v31 = v28;
  }
  v15 = v14;
  if ( v14 < 0 )
  {
    return (unsigned int)v15;
  }
  LODWORD(v28) = 16;
  P = v33;
  v15 = WmipPrepareWnodeSI((__int64)v10, a5, (int *)&v28, &P, v27, &v26);
  if ( v15 >= 0 )
  {
    if ( v26 )
    {
      *(_DWORD *)(a5 + 44) |= 0x100u;
      *(_DWORD *)a5 = 48;
      a2->IoStatus.Information = 48LL;
    }
    else if ( v27[0] )
    {
      if ( (_BYTE)v11 == 3 || (v15 = -1073741162, (_BYTE)v11 == 9) )
      {
        v15 = -1073741161;
      }
      v16 = (volatile signed __int64 **)P;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v28; i = (unsigned int)(i + 1) )
      {
        v18 = *((_DWORD *)v16[i] + 20);
        *(_DWORD *)(a5 + 4) = v18;
        if ( a2 )
        {
          v19 = WmipForwardWmiIrp(a2, v11, v18, (__int64 *)(a5 + 24), a6, a5);
          p_Information = &a2->IoStatus.Information;
        }
        else
        {
          v19 = WmipSendWmiIrp(v11, v18, (__int64 *)(a5 + 24), a6, a5, &v32);
          p_Information = (ULONG_PTR *)&v32 + 1;
        }
        if ( v19 >= 0 )
        {
          *v30 = *(_DWORD *)p_Information;
LABEL_15:
          v15 = v19;
          break;
        }
        if ( (unsigned int)(v19 + 1073741163) > 1 )
        {
          goto LABEL_15;
        }
      }
      if ( (_DWORD)v28 )
      {
        v21 = (unsigned int)v28;
        v22 = v16;
        do
        {
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, *v22++);
          --v21;
        }
        while ( v21 );
      }
      if ( v16 != (volatile signed __int64 **)v33 && v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      if ( v15 < 0 )
      {
        goto LABEL_24;
      }
      v7 = v30;
    }
    else
    {
      v24 = *(_DWORD *)(a5 + 4);
      if ( a2 )
      {
        v15 = WmipForwardWmiIrp(a2, v11, v24, (__int64 *)(a5 + 24), a6, a5);
        v25 = &a2->IoStatus.Information;
      }
      else
      {
        v15 = WmipSendWmiIrp(v11, v24, (__int64 *)(a5 + 24), a6, a5, &v32);
        v25 = (ULONG_PTR *)&v32 + 1;
      }
      if ( v15 < 0 )
      {
LABEL_24:
        *(_DWORD *)(a5 + 4) = 0;
        v10 = v31;
        goto LABEL_25;
      }
      *a7 = *(_DWORD *)v25;
    }
    if ( *v7 > a6 )
    {
      v15 = -1073741811;
    }
    goto LABEL_24;
  }
LABEL_25:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return (unsigned int)v15;
}
