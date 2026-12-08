/*
 * XREFs of PipCallDriverAddDeviceQueryRoutine
 * Callers:
 *     PnpCallDriverQueryServiceHelper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     IopCallDriverReinitializationRoutines
 *     IopGetDriverNameFromKeyNode
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     memmove
 *     ObfDereferenceObject
 *     PipOpenServiceEnumKeys
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCheckPossibleBootStartDriver
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpGetServiceStartType
 *     PnpIsLegacyDriver
 *     PnpLoadBootFilterDriver
 *     PpInitGetGroupOrderIndex
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipCallDriverAddDeviceQueryRoutine(
        int a1,
        const WCHAR *a2,
        unsigned int a3,
        __int64 *a4,
        int a5,
        __int64 a6)
{
  __int64 result; // rax
  const WCHAR *v7; // r15
  _DWORD *v9; // rsi
  int DriverNameFromKeyNode; // ebx
  int v11; // r13d
  char v12; // r12
  PVOID v13; // r14
  int i; // ecx
  char v15; // r15
  SIZE_T v16; // rdx
  _QWORD *v17; // rdi
  _QWORD *Pool2; // rax
  int v19; // eax
  int ServiceStartType; // eax
  unsigned int v21; // r15d
  unsigned __int16 GroupOrderIndex; // ax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  int v26; // ecx
  void *v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // r8d
  int v32; // edx
  int v33; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID SiloContext; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Destination; // [rsp+50h] [rbp-10h] BYREF
  char v38; // [rsp+90h] [rbp+30h]

  result = 0LL;
  v7 = L"\\Driver\\";
  v34 = 0;
  v33 = 0;
  v38 = 0;
  SiloContext = 0LL;
  v9 = 0LL;
  DriverNameFromKeyNode = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  DestinationString = 0LL;
  Destination = 0LL;
  if ( a1 == 1 && a3 > 2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    for ( i = 0; ; ++i )
    {
      if ( !*v7 )
      {
        RtlInitUnicodeString(&Destination, DestinationString.Buffer);
        v15 = 1;
        goto LABEL_6;
      }
      if ( DestinationString.Buffer[i] != *v7 )
      {
        break;
      }
      ++v7;
    }
    if ( !*(_WORD *)(*a4 + 56) )
    {
      *(UNICODE_STRING *)(*a4 + 56) = DestinationString;
      *(_QWORD *)(*a4 + 64) = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'HpnP');
      v27 = *(void **)(*a4 + 64);
      if ( !v27 )
      {
        *(_WORD *)(*a4 + 58) = 0;
        DriverNameFromKeyNode = -1073741823;
        *(_WORD *)(*a4 + 56) = 0;
        *(_QWORD *)(*a4 + 64) = 0LL;
        return (unsigned int)DriverNameFromKeyNode;
      }
      memmove(v27, DestinationString.Buffer, DestinationString.MaximumLength);
    }
    v19 = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &SiloContext, 0LL, 0);
    DriverNameFromKeyNode = v19;
    if ( v19 < 0 )
    {
      if ( v19 != -1073741772 || a5 )
      {
        PipSetDevNodeProblem(*a4, 19, v19);
      }
      else
      {
        DriverNameFromKeyNode = 0;
      }
      v13 = SiloContext;
    }
    else
    {
      v13 = SiloContext;
      DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(SiloContext, &Destination);
      if ( DriverNameFromKeyNode >= 0 )
      {
        v38 = 1;
        v15 = 0;
LABEL_6:
        v9 = IopReferenceDriverObjectByName(&Destination);
        SiloContext = v9;
        if ( !v9 )
        {
          if ( v15 )
          {
LABEL_8:
            DriverNameFromKeyNode = -1073741823;
LABEL_9:
            v12 = v38;
            goto LABEL_10;
          }
          ServiceStartType = PnpGetServiceStartType(DestinationString.Buffer, v13, &v34);
          v21 = v34;
          if ( ServiceStartType < 0 )
          {
            v21 = 4;
          }
          if ( a5 == 3 || PnPBootDriversInitialized )
          {
            v24 = a4[1];
            if ( v21 > *(_DWORD *)v24 )
            {
              if ( v21 == 4 && (*(_DWORD *)(*a4 + 396) & 0x6000) == 0 )
              {
                PipSetDevNodeProblem(*a4, 32, 0);
              }
              goto LABEL_8;
            }
            if ( !*(_BYTE *)(v24 + 4) )
            {
              if ( v21 && !PnpCheckPossibleBootStartDriver(v13) )
              {
                *(_BYTE *)(*a4 + 688) = 1;
              }
              goto LABEL_8;
            }
            v25 = IopLoadDriver(v13, a6, a5 != 3, &v33);
            DriverNameFromKeyNode = v25;
            v13 = 0LL;
            v11 = v25;
            if ( v25 < 0 )
            {
              if ( v25 == -1073740955 )
              {
                if ( v33 == -1073741670 )
                {
                  DriverNameFromKeyNode = -1073741670;
                }
              }
              else
              {
                v28 = (unsigned int)(v25 + 1073740961);
                if ( (unsigned int)v28 > 0x2F || (v29 = 0x800000003001LL, !_bittest64(&v29, v28)) )
                {
                  if ( DriverNameFromKeyNode != -1073741218
                    && DriverNameFromKeyNode != -1073741670
                    && DriverNameFromKeyNode != -1073740760 )
                  {
                    DriverNameFromKeyNode = -1073741204;
                  }
                }
              }
            }
            if ( PnPInitialized )
            {
              IopCallDriverReinitializationRoutines(0);
            }
            v9 = IopReferenceDriverObjectByName(&Destination);
            if ( !v9 )
            {
              if ( PnpBootMode )
              {
                if ( (unsigned int)(DriverNameFromKeyNode + 1073740961) > 0xD
                  || (v26 = 12353, !_bittest(&v26, DriverNameFromKeyNode + 1073740961)) )
                {
                  if ( DriverNameFromKeyNode != -1073740760 )
                  {
                    DriverNameFromKeyNode = -1073741204;
                  }
                }
              }
            }
          }
          else
          {
            GroupOrderIndex = PpInitGetGroupOrderIndex(v13);
            v23 = PnpLoadBootFilterDriver(v13, &Destination, GroupOrderIndex, &SiloContext);
            DriverNameFromKeyNode = v23;
            if ( v23 < 0 )
            {
              if ( (unsigned int)(v23 + 1073740949) > 1 )
              {
                if ( v21 && !*(_BYTE *)(a4[1] + 4) && !PnpCheckPossibleBootStartDriver(v13) )
                {
                  *(_BYTE *)(*a4 + 688) = 1;
                }
                v9 = SiloContext;
                goto LABEL_9;
              }
              v9 = SiloContext;
            }
            else
            {
              v9 = SiloContext;
              if ( !SiloContext )
              {
                goto LABEL_90;
              }
              PsReferenceSiloContext(SiloContext);
            }
          }
        }
        if ( v9 )
        {
          if ( (v9[4] & 0x10) == 0 )
          {
            goto LABEL_8;
          }
          if ( !(unsigned int)PnpIsLegacyDriver((__int64)v9) )
          {
            if ( (unsigned int)(*(_DWORD *)(*a4 + 300) - 771) <= 2 )
            {
              DriverNameFromKeyNode = 0;
              v17 = (__int64 *)((char *)&a4[a5] + v16);
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'nepP');
              if ( Pool2 )
              {
                *Pool2 = v9;
                v9 = 0LL;
                Pool2[1] = 0LL;
                while ( *v17 )
                {
                  v17 = (_QWORD *)(*v17 + 8LL);
                }
                *v17 = Pool2;
              }
              else
              {
                DriverNameFromKeyNode = -1073741670;
              }
              goto LABEL_9;
            }
            goto LABEL_8;
          }
          if ( a5 == 3 )
          {
            PipSetDevNodeFlags(*a4, 0x1000u);
            PipSetDevNodeState(*a4, 778);
            goto LABEL_8;
          }
          goto LABEL_114;
        }
LABEL_90:
        PnpDiagnosticTraceDeviceOperation(
          &KMPnPEvt_DriverLoad_Fail,
          (unsigned __int16 *)(*a4 + 40),
          DriverNameFromKeyNode,
          (__int64)&Destination,
          0);
        v30 = *a4;
        if ( (*(_DWORD *)(*a4 + 396) & 0x6000) != 0 )
        {
          goto LABEL_9;
        }
        if ( DriverNameFromKeyNode <= -1073740961 )
        {
          if ( DriverNameFromKeyNode != -1073740961 )
          {
            switch ( DriverNameFromKeyNode )
            {
              case -1073741670:
                v32 = 3;
                break;
              case -1073741472:
                v32 = 40;
                break;
              case -1073741411:
LABEL_98:
                v31 = v11;
                v32 = 39;
LABEL_103:
                PipSetDevNodeProblem(v30, v32, v31);
                goto LABEL_9;
              case -1073741218:
                v32 = 41;
                break;
              case -1073741204:
                goto LABEL_98;
              default:
                goto LABEL_112;
            }
LABEL_101:
            v31 = DriverNameFromKeyNode;
            goto LABEL_103;
          }
          goto LABEL_112;
        }
        if ( DriverNameFromKeyNode == -1073740955 )
        {
          v31 = v33;
          v32 = 37;
          goto LABEL_103;
        }
        if ( DriverNameFromKeyNode == -1073740949 )
        {
          PipSetDevNodeProblem(v30, 48, -1073740949);
          PipSetDevNodeFlags(*a4, 0x100000u);
          goto LABEL_9;
        }
        if ( DriverNameFromKeyNode != -1073740948 )
        {
          if ( DriverNameFromKeyNode == -1073740914 )
          {
            v32 = 38;
            goto LABEL_101;
          }
          if ( DriverNameFromKeyNode == -1073740760 )
          {
            v32 = 52;
            goto LABEL_101;
          }
LABEL_112:
          v32 = 31;
          goto LABEL_101;
        }
        PipSetDevNodeFlags(v30, 0x100000u);
LABEL_114:
        DriverNameFromKeyNode = 0;
        goto LABEL_9;
      }
      PipSetDevNodeProblem(*a4, 19, DriverNameFromKeyNode);
    }
LABEL_10:
    if ( v13 )
    {
      ZwClose(v13);
    }
    if ( v12 && Destination.Buffer )
    {
      ExFreePool(Destination.Buffer);
      Destination = 0LL;
    }
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
    return (unsigned int)DriverNameFromKeyNode;
  }
  return result;
}
