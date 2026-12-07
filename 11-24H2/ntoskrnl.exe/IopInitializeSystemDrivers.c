/*
 * XREFs of IopInitializeSystemDrivers
 * Callers:
 *     IoInitSystem
 * Callees:
 *     CmGetSystemDriverList
 *     ExFreePoolWithTag
 *     ExIsManufacturingModeEnabled
 *     InbvIndicateProgress
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopLoadDriver
 *     IopOpenRegistryKeyEx
 *     IopReferenceDriverObjectByName
 *     ObfDereferenceObjectWithTag
 *     PipCheckDependencies
 *     PipFreeGroupTree
 *     PipLookupGroupName
 *     PnpDiagnosticTrace
 *     PnpRequestDeviceAction
 *     PnpWaitForDevicesToStart
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 IopInitializeSystemDrivers()
{
  BOOLEAN IsManufacturingModeEnabled; // al
  HANDLE *SystemDriverList; // rax
  void **v2; // rbx
  HANDLE *v3; // r14
  HANDLE v4; // rax
  PVOID v5; // rdi
  int v6; // edi
  PVOID v7; // rsi
  _WORD *v8; // rdi
  int v9; // eax
  void *v10; // rcx
  __int64 v11; // rcx
  UNICODE_STRING v13; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-10h] BYREF
  int v16; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+A8h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+40h] BYREF

  v16 = 0;
  Handle = 0LL;
  P = 0LL;
  String1 = 0LL;
  v13 = 0LL;
  UnicodeString = 0LL;
  PnpDiagnosticTrace(&KMPnPEvt_SystemStart_Start, 0, 0LL);
  IsManufacturingModeEnabled = ExIsManufacturingModeEnabled();
  SystemDriverList = CmGetSystemDriverList((unsigned __int64)Data & -(__int64)(IsManufacturingModeEnabled != 0));
  v2 = SystemDriverList;
  if ( SystemDriverList )
  {
    v3 = SystemDriverList;
    v4 = *SystemDriverList;
    if ( v4 )
    {
      do
      {
        if ( (int)IopGetDriverNameFromKeyNode(v4, &UnicodeString) >= 0
          && (v5 = IopReferenceDriverObjectByName(&UnicodeString), RtlFreeAnsiString(&UnicodeString), v5) )
        {
          ObfDereferenceObjectWithTag(v5, 'tlfD');
        }
        else
        {
          *(_DWORD *)&v13.Length = 655368;
          v13.Buffer = L"Enum";
          if ( IopOpenRegistryKeyEx(&Handle, *v2, &v13, 0x20019u) < 0 )
          {
            goto LABEL_13;
          }
          v6 = 0;
          if ( IopGetRegistryValue(Handle, L"INITSTARTFAILED", 0, &P) >= 0 )
          {
            if ( *((_DWORD *)P + 3) == 4 )
            {
              v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            }
            ExFreePoolWithTag(P, 0);
          }
          ZwClose(Handle);
          if ( !v6 )
          {
LABEL_13:
            if ( IopGetRegistryValue(*v2, L"Group", 0, &P) < 0 )
            {
              v8 = 0LL;
            }
            else
            {
              v7 = P;
              if ( *((_DWORD *)P + 3) )
              {
                String1.Length = *((_WORD *)P + 6);
                String1.MaximumLength = String1.Length;
                String1.Buffer = (wchar_t *)((char *)P + *((unsigned int *)P + 2));
                v8 = PipLookupGroupName((const void **)&String1, 1);
              }
              else
              {
                v8 = 0LL;
              }
              ExFreePoolWithTag(v7, 0);
            }
            v9 = PipCheckDependencies(*v2);
            v10 = *v2;
            if ( v9 )
            {
              if ( (int)IopLoadDriver(v10, 1, 0, &v16) >= 0 && v8 )
              {
                ++*((_DWORD *)v8 + 7);
              }
            }
            else
            {
              ZwClose(v10);
            }
            InbvIndicateProgress(v11);
            goto LABEL_25;
          }
        }
        ZwClose(*v2);
LABEL_25:
        v4 = *++v2;
      }
      while ( *v2 );
    }
    ExFreePoolWithTag(v3, 0);
  }
  PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 17, 0, 0LL, 0LL, 0LL, 0LL);
  if ( !PnpBootOptions )
  {
    PnpWaitForDevicesToStart();
  }
  PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 18, 0, 0LL, 0LL, 0LL, 0LL);
  if ( IopGroupListHead )
  {
    PipFreeGroupTree((_QWORD *)IopGroupListHead);
  }
  PnpDiagnosticTrace(&KMPnPEvt_SystemStart_Stop, 0, 0LL);
  return 0LL;
}
