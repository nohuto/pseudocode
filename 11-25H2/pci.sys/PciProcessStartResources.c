/*
 * XREFs of PciProcessStartResources
 * Callers:
 *     PciAssignSlotResources
 *     PciDeviceStartWorker
 * Callees:
 *     memset
 *     PciGetInterruptConnectionData
 *     PciIsVgaResource
 *     PciProcessInterruptDescriptor
 */

__int64 __fastcall PciProcessStartResources(
        __int64 a1,
        PCM_RESOURCE_LIST a2,
        __int64 a3,
        _DWORD *a4,
        void *a5,
        void *a6)
{
  __int64 v7; // rbx
  unsigned int v8; // r12d
  _QWORD *v9; // rsi
  __int64 v10; // rdi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // r15
  unsigned int v12; // r13d
  char *v13; // rbp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // rbx
  _DWORD *v15; // r13
  unsigned int Type; // eax
  int v17; // ecx
  __int64 v18; // r8
  int v19; // ebx
  int InterruptConnectionData; // eax
  void *v22; // rcx
  const signed __int16 *v23; // rcx
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  bool v26; // zf
  int v27; // eax
  PVOID v28; // rax
  char *v30; // [rsp+88h] [rbp+10h] BYREF
  __int64 v31; // [rsp+90h] [rbp+18h]
  _DWORD *v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  v31 = a3;
  v7 = a1;
  v8 = 0;
  memset(a4, 0, 0x104uLL);
  memset(a5, 0, 0x104uLL);
  if ( !a2 )
  {
    return 0LL;
  }
  v9 = a6;
  memset(a6, 0, 0x68uLL);
  if ( a2->Count != 1 )
  {
    return 3221225485LL;
  }
  v10 = 0LL;
  PartialDescriptors = a2->List[0].PartialResourceList.PartialDescriptors;
  v12 = 0;
  v13 = 0LL;
  v30 = 0LL;
  while ( 1 )
  {
    if ( PartialDescriptors >= &a2->List[0].PartialResourceList.PartialDescriptors[a2->List[0].PartialResourceList.Count] )
    {
      v14 = a2->List[0].PartialResourceList.PartialDescriptors;
      v15 = v32;
      v31 -= (__int64)a2;
      while ( 1 )
      {
        if ( v14 >= &a2->List[0].PartialResourceList.PartialDescriptors[a2->List[0].PartialResourceList.Count] )
        {
          v19 = 0;
          goto LABEL_13;
        }
        Type = v14->Type;
        if ( (unsigned __int8)Type <= 7u )
        {
          v17 = 139;
          if ( _bittest(&v17, Type) )
          {
            if ( !PciIsVgaResource((char *)v14) && (unsigned int)v10 < 0xD )
            {
              v23 = (const signed __int16 *)(a1 + 32LL * (unsigned int)v10 + 764);
              do
              {
                if ( *((_BYTE *)v23 - 3) && !_bittest16(v23, 0xCu) )
                {
                  break;
                }
                v10 = (unsigned int)(v10 + 1);
                v23 += 16;
              }
              while ( (unsigned int)v10 < 0xD );
              if ( (unsigned int)v10 < 0xD )
              {
                v24 = a5;
                v25 = 5 * v10;
                *(_OWORD *)&v15[v25] = *(_OWORD *)&v14->Type;
                v15[v25 + 4] = *((_DWORD *)&v14->u.Memory48 + 3);
                v26 = v14->u.Generic.Length == 0;
                v27 = *(_DWORD *)((char *)&v14->u.Memory48 + v18 + 12);
                *(_OWORD *)&v24[v25] = *(_OWORD *)(&v14->Type + v18);
                v24[v25 + 4] = v27;
                if ( v26 )
                {
                  LOBYTE(v15[5 * v10]) = 0;
                  LOBYTE(v24[5 * v10]) = 0;
                }
                if ( *(_DWORD *)v9 == 3 && *((unsigned __int8 *)v9 + 8) == (_DWORD)v10 )
                {
                  v8 = 16 * *(_DWORD *)(a1 + 1316);
                  v28 = MmMapIoSpaceEx(
                          (PHYSICAL_ADDRESS)(*(__int64 *)((char *)&v14->u.Generic.Start.QuadPart + v18)
                                           + *((unsigned int *)v9 + 3)),
                          v8,
                          0x204u);
                  v9[2] = v28;
                  if ( !v28 )
                  {
                    v19 = -1073741670;
                    goto LABEL_23;
                  }
                }
                v10 = (unsigned int)(v10 + 1);
              }
            }
          }
        }
        ++v14;
      }
    }
    if ( PartialDescriptors->Type == 2 )
    {
      break;
    }
LABEL_17:
    ++PartialDescriptors;
  }
  if ( !v13 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(v7, &v30);
    v13 = v30;
    v19 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
    {
      goto LABEL_23;
    }
    v7 = a1;
  }
  v19 = PciProcessInterruptDescriptor(v7, v13, (__int64)PartialDescriptors, v12, (__int64)v9);
  if ( v19 >= 0 )
  {
    v7 = a1;
    ++v12;
    goto LABEL_17;
  }
LABEL_23:
  if ( *(_DWORD *)v9 == 3 )
  {
    v22 = (void *)v9[2];
    if ( v22 )
    {
      MmUnmapIoSpace(v22, v8);
      v9[2] = 0LL;
    }
  }
LABEL_13:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'BicP');
  }
  return (unsigned int)v19;
}
