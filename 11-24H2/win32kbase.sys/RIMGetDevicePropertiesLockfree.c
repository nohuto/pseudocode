/*
 * XREFs of RIMGetDevicePropertiesLockfree
 * Callers:
 *     NtRIMGetDevicePropertiesLockfree
 *     RIMGetDeviceProperties
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     Feature_3744359736__private_IsEnabledDeviceUsageNoInline
 *     RawInputManagerDeviceObjectResolveHandle
 *     rimCopyInstancePathFromRimDev
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall RIMGetDevicePropertiesLockfree(char *a1, ULONG64 a2, int a3)
{
  int v5; // ebx
  char *v6; // rsi
  int v7; // r14d
  const volatile void *v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r14d
  _WORD *v11; // rcx
  _DWORD *v12; // rdx
  unsigned int v13; // r14d
  _WORD *v14; // rcx
  _DWORD *v15; // rdx
  _QWORD *v16; // rdx
  _BYTE *v17; // rdx
  int v18; // eax
  _DWORD *v19; // rcx
  volatile void *v20; // rcx
  _DWORD *v21; // rcx
  volatile void *v22; // rcx
  unsigned __int64 *v23; // rax
  int v24; // r14d
  _DWORD *v25; // rcx
  _WORD *v26; // rcx
  _WORD *v27; // rcx
  _WORD *v28; // rcx
  volatile void *v29; // rcx
  _DWORD *v30; // rdx
  PVOID Object[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 Destination; // [rsp+30h] [rbp-58h] BYREF
  volatile void *Address[2]; // [rsp+40h] [rbp-48h]
  __int64 v35; // [rsp+50h] [rbp-38h]
  unsigned __int64 *Source; // [rsp+A8h] [rbp+20h] BYREF

  Object[0] = 0LL;
  v5 = RawInputManagerDeviceObjectResolveHandle(a1, 1u, 1, Object);
  if ( v5 >= 0 )
  {
    v6 = (char *)Object[0];
    if ( Object[0] )
    {
      v6 = (char *)Object[0] + 72;
    }
    Object[1] = v6;
    LODWORD(Source) = 0;
    Destination = 0LL;
    *(_OWORD *)Address = 0LL;
    v35 = 0LL;
    if ( a3 )
    {
      v8 = (const volatile void *)a2;
      if ( a2 >= MmUserProbeAddress )
      {
        v8 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v8, 0x28uLL);
      v7 = Destination;
    }
    else
    {
      v7 = *(_DWORD *)a2;
    }
    if ( v7 == 4 )
    {
      if ( (unsigned int)Feature_3744359736__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = *((_QWORD *)v6 + 40);
        if ( v9 && *((_QWORD *)v6 + 25) )
        {
          RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
            (RIMLOCKExclusiveIfNeeded *)&Source,
            (struct RIMLOCK *)(v9 + 104));
          if ( *((_QWORD *)v6 + 25) )
          {
            v10 = (*((unsigned __int16 *)v6 + 96) >> 1) + 1;
            if ( a3 )
            {
              if ( !Address[0] )
              {
                v12 = (_DWORD *)(a2 + 8);
                if ( a2 + 8 >= MmUserProbeAddress )
                {
                  v12 = (_DWORD *)MmUserProbeAddress;
                }
                *v12 = v10;
                goto LABEL_28;
              }
              if ( DWORD2(Destination) >= v10 && v10 > 2 )
              {
                ProbeForWrite(Address[0], DWORD2(Destination), 4u);
                rimCopyInstancePathFromRimDev((_WORD *)Address[0], (__int64)v6, v10);
                goto LABEL_28;
              }
            }
            else
            {
              v11 = *(_WORD **)(a2 + 16);
              if ( !v11 )
              {
                *(_DWORD *)(a2 + 8) = v10;
LABEL_28:
                RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&Source);
LABEL_90:
                ObfDereferenceObject(Object[0]);
                return (unsigned int)v5;
              }
              if ( *(_DWORD *)(a2 + 8) >= v10 && v10 > 2 )
              {
                rimCopyInstancePathFromRimDev(v11, (__int64)v6, v10);
                goto LABEL_28;
              }
            }
          }
          v5 = -1073741811;
          goto LABEL_28;
        }
      }
      else
      {
        v13 = (*((unsigned __int16 *)v6 + 96) >> 1) + 1;
        if ( a3 )
        {
          if ( !Address[0] )
          {
            v15 = (_DWORD *)(a2 + 8);
            if ( a2 + 8 >= MmUserProbeAddress )
            {
              v15 = (_DWORD *)MmUserProbeAddress;
            }
            *v15 = v13;
            goto LABEL_90;
          }
          if ( DWORD2(Destination) >= v13 && v13 > 2 )
          {
            ProbeForWrite(Address[0], DWORD2(Destination), 4u);
            rimCopyInstancePathFromRimDev((_WORD *)Address[0], (__int64)v6, v13);
            goto LABEL_90;
          }
        }
        else
        {
          v14 = *(_WORD **)(a2 + 16);
          if ( !v14 )
          {
            *(_DWORD *)(a2 + 8) = v13;
            goto LABEL_90;
          }
          if ( *(_DWORD *)(a2 + 8) >= v13 && v13 > 2 )
          {
            rimCopyInstancePathFromRimDev(v14, (__int64)v6, v13);
            goto LABEL_90;
          }
        }
      }
    }
    else
    {
      if ( v7 != 5 )
      {
        if ( v7 == 6 )
        {
          if ( a3 )
          {
            v17 = (_BYTE *)(a2 + 8);
            if ( a2 + 8 >= MmUserProbeAddress )
            {
              v17 = (_BYTE *)MmUserProbeAddress;
            }
            *v17 = -__CFSHR__(*((_DWORD *)v6 + 42), 14);
          }
          else
          {
            *(_BYTE *)(a2 + 8) = -__CFSHR__(*((_DWORD *)v6 + 42), 14);
          }
        }
        else
        {
          v18 = *((_DWORD *)v6 + 12);
          if ( v18 == 1 )
          {
            if ( a3 )
            {
              v19 = (_DWORD *)a2;
              if ( a2 >= MmUserProbeAddress )
              {
                v19 = (_DWORD *)MmUserProbeAddress;
              }
              *v19 = 1;
              v20 = (volatile void *)(a2 + 8);
              if ( a2 + 8 >= MmUserProbeAddress )
              {
                v20 = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v20, v6 + 464, 0x1CuLL);
            }
            else
            {
              *(_DWORD *)a2 = 1;
              *(_OWORD *)(a2 + 8) = *((_OWORD *)v6 + 29);
              *(_QWORD *)(a2 + 24) = *((_QWORD *)v6 + 60);
              *(_DWORD *)(a2 + 32) = *((_DWORD *)v6 + 122);
            }
          }
          else if ( v18 )
          {
            if ( v18 == 2 )
            {
              v23 = 0LL;
              Source = 0LL;
              v24 = 0;
              if ( *((_DWORD *)v6 + 340) )
              {
                v23 = *(unsigned __int64 **)(v6 + 1892);
                Source = v23;
                v24 = *((_DWORD *)v6 + 476);
              }
              if ( a3 )
              {
                v25 = (_DWORD *)a2;
                if ( a2 >= MmUserProbeAddress )
                {
                  v25 = (_DWORD *)MmUserProbeAddress;
                }
                *v25 = 3;
                v26 = (_WORD *)(a2 + 8);
                if ( a2 + 8 >= MmUserProbeAddress )
                {
                  v26 = (_WORD *)MmUserProbeAddress;
                }
                *v26 = *(_WORD *)(*((_QWORD *)v6 + 58) + 110LL);
                v27 = (_WORD *)(a2 + 10);
                if ( a2 + 10 >= MmUserProbeAddress )
                {
                  v27 = (_WORD *)MmUserProbeAddress;
                }
                *v27 = *(_WORD *)(*((_QWORD *)v6 + 58) + 112LL);
                v28 = (_WORD *)(a2 + 12);
                if ( a2 + 12 >= MmUserProbeAddress )
                {
                  v28 = (_WORD *)MmUserProbeAddress;
                }
                *v28 = *(_WORD *)(*((_QWORD *)v6 + 58) + 114LL);
                v29 = (volatile void *)(a2 + 16);
                if ( a2 + 16 >= MmUserProbeAddress )
                {
                  v29 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v29, &Source, 8uLL);
                v30 = (_DWORD *)(a2 + 24);
                if ( a2 + 24 >= MmUserProbeAddress )
                {
                  v30 = (_DWORD *)MmUserProbeAddress;
                }
                *v30 = v24;
              }
              else
              {
                *(_DWORD *)a2 = 3;
                *(_WORD *)(a2 + 8) = *(_WORD *)(*((_QWORD *)v6 + 58) + 110LL);
                *(_WORD *)(a2 + 10) = *(_WORD *)(*((_QWORD *)v6 + 58) + 112LL);
                *(_WORD *)(a2 + 12) = *(_WORD *)(*((_QWORD *)v6 + 58) + 114LL);
                *(_QWORD *)(a2 + 16) = v23;
                *(_DWORD *)(a2 + 24) = v24;
              }
            }
          }
          else if ( a3 )
          {
            v21 = (_DWORD *)a2;
            if ( a2 >= MmUserProbeAddress )
            {
              v21 = (_DWORD *)MmUserProbeAddress;
            }
            *v21 = 2;
            v22 = (volatile void *)(a2 + 8);
            if ( a2 + 8 >= MmUserProbeAddress )
            {
              v22 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v22, v6 + 464, 0xCuLL);
          }
          else
          {
            *(_DWORD *)a2 = 2;
            *(_QWORD *)(a2 + 8) = *((_QWORD *)v6 + 58);
            *(_DWORD *)(a2 + 16) = *((_DWORD *)v6 + 118);
          }
        }
        goto LABEL_90;
      }
      if ( (*((_DWORD *)v6 + 46) & 0x80u) != 0 )
      {
        if ( a3 )
        {
          v16 = (_QWORD *)(a2 + 8);
          if ( a2 + 8 >= MmUserProbeAddress )
          {
            v16 = (_QWORD *)MmUserProbeAddress;
          }
          *v16 = *(_QWORD *)(*((_QWORD *)v6 + 60) + 800LL);
        }
        else
        {
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)v6 + 60) + 800LL);
        }
        goto LABEL_90;
      }
    }
    v5 = -1073741811;
    goto LABEL_90;
  }
  return (unsigned int)v5;
}
