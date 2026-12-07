/*
 * XREFs of PspSiloInitializeUserSharedData
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExGetSuiteMask
 *     HalPutDmaAdapter
 *     MmCreateSection
 *     MmMapViewInSessionSpace
 *     ObfDereferenceObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PspSiloGetMultiUserTsFromRegistry
 *     PspSiloGetSuiteMaskStringFromRegistry
 *     PsRemoveSiloContext
 *     RtlCopyUnicodeString
 *     RtlFreeAnsiString
 *     RtlpGetNtProductTypeFromRegistry
 */

__int64 __fastcall PspSiloInitializeUserSharedData(PESILO Silo)
{
  __int64 result; // rax
  PVOID v3; // rbx
  NTSTATUS v4; // edi
  _QWORD *ServerSiloGlobals; // rdi
  PESILO v6; // rax
  _DWORD *v7; // rcx
  _EJOB *v8; // r15
  int NtProductTypeFromRegistry; // ebx
  _ESERVERSILO_GLOBALS *v10; // rax
  _SILO_USER_SHARED_DATA *UserSharedData; // rdx
  const UNICODE_STRING *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r14
  int MultiUserTsFromRegistry; // eax
  wchar_t *Buffer; // rsi
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-10h] BYREF
  PVOID Section; // [rsp+88h] [rbp+38h] BYREF
  PVOID MappedBase; // [rsp+90h] [rbp+40h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp+48h] BYREF

  MappedBase = 0LL;
  Section = 0LL;
  ViewSize = 624LL;
  result = MmCreateSection((LARGE_INTEGER **)&Section, 983071LL, 0LL, (__int64 *)&ViewSize, 4, 0x8000000, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v3 = Section;
    ViewSize = 0LL;
    v4 = MmMapViewInSessionSpace(Section, &MappedBase, &ViewSize);
    if ( v4 >= 0 )
    {
      ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Silo);
      ServerSiloGlobals[161] = MappedBase;
      ServerSiloGlobals[162] = v3;
      v6 = PsAttachSiloToCurrentThread(Silo);
      v7 = (_DWORD *)ServerSiloGlobals[161];
      Section = 0LL;
      v8 = v6;
      *v7 = -1;
      NtProductTypeFromRegistry = PsRemoveSiloContext(Silo, PsSystemRootSiloContextSlot, &Section);
      if ( NtProductTypeFromRegistry >= 0 )
      {
        v10 = Silo->ServerSiloGlobals;
        UserSharedData = v10->UserSharedData;
        v10->NtSystemRoot = 0LL;
        v10->NtSystemRoot.Buffer = UserSharedData->NtSystemRoot;
        v12 = (const UNICODE_STRING *)Section;
        v10->NtSystemRoot.MaximumLength = 520;
        RtlCopyUnicodeString(&v10->NtSystemRoot, v12);
        HalPutDmaAdapter((PADAPTER_OBJECT)Section);
        v13 = ServerSiloGlobals[161];
        LODWORD(Section) = 0;
        NtProductTypeFromRegistry = RtlpGetNtProductTypeFromRegistry(&Section);
        if ( NtProductTypeFromRegistry >= 0 )
        {
          *(_DWORD *)(v13 + 16) = (_DWORD)Section;
          v14 = ServerSiloGlobals[161];
          UnicodeString = 0LL;
          LOBYTE(Section) = 0;
          NtProductTypeFromRegistry = PspSiloGetSuiteMaskStringFromRegistry(&UnicodeString);
          if ( NtProductTypeFromRegistry >= 0 )
          {
            MultiUserTsFromRegistry = PspSiloGetMultiUserTsFromRegistry(&Section);
            Buffer = UnicodeString.Buffer;
            NtProductTypeFromRegistry = MultiUserTsFromRegistry;
            if ( MultiUserTsFromRegistry >= 0 )
            {
              *(_DWORD *)(v14 + 20) = ExGetSuiteMask((char *)UnicodeString.Buffer, (char)Section);
            }
            if ( Buffer )
            {
              RtlFreeAnsiString(&UnicodeString);
            }
            if ( NtProductTypeFromRegistry >= 0 )
            {
              *(_DWORD *)(ServerSiloGlobals[161] + 24LL) = -1;
              NtProductTypeFromRegistry = 0;
            }
          }
        }
      }
      PsDetachSiloFromCurrentThread(v8);
      return (unsigned int)NtProductTypeFromRegistry;
    }
    else
    {
      ObfDereferenceObject(v3);
      return (unsigned int)v4;
    }
  }
  return result;
}
