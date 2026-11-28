/*
 * XREFs of BaseRegDeleteKeyExInternal @ 0x18006D790
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     ExtractClassKey @ 0x180114998 (ExtractClassKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegDeleteKeyExInternal(HANDLE KeyHandle, UNICODE_STRING *Source, __int16 a3, int a4, void *a5)
{
  HANDLE v7; // r15
  HANDLE v8; // rdi
  unsigned int Length; // ecx
  PWCH Buffer; // rdx
  UNICODE_STRING v11; // xmm6
  int v12; // r14d
  __int128 v13; // xmm0
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v15; // r14d
  int v17; // eax
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeySetInformation; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v22[2]; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[400]; // [rsp+C8h] [rbp-40h] BYREF

  KeySetInformation = KeyHandle;
  HIDWORD(KeyHandle_8[0]) = 0;
  HIDWORD(v22[0]) = 0;
  v7 = KeyHandle;
  KeyHandlea = 0LL;
  v8 = 0LL;
  if ( Source )
  {
    Length = Source->Length;
    if ( (unsigned __int16)Length >= 2u )
    {
      Buffer = Source->Buffer;
      if ( Buffer )
      {
        if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
        {
          v11 = *Source;
          Source->Length = Length - 2;
          if ( ((unsigned __int8)v7 & 2) != 0
            || (g_RegKrnGlobalState & 2) != 0
            && (v17 = ExtractClassKey(&KeySetInformation, Source, a5), v7 = KeySetInformation, v17) )
          {
            memset_0(v25, 0, 0x182uLL);
            *(HANDLE *)((char *)KeyHandle_8 + 4) = 0LL;
            *(_QWORD *)&v22[0] = v25;
            HIDWORD(KeyHandle_8[1]) = 386;
            LODWORD(KeyHandle_8[0]) = 0;
            KeySemantics = BaseRegGetKeySemantics(v7, Source, (int *)KeyHandle_8);
            if ( KeySemantics < 0 )
              goto LABEL_21;
            KeySemantics = BaseRegOpenClassKeyFromLocation(
                             (__int64)KeyHandle_8,
                             v7,
                             (__int64)Source,
                             a3 & 0x300 | 0x2000000u,
                             3,
                             0,
                             &KeyHandlea,
                             a5);
            if ( ((__int64)KeyHandle_8[0] & 0x20) != 0 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v22[0]);
            if ( KeySemantics < 0 )
              goto LABEL_21;
          }
          else
          {
            v12 = a3 & 0x300 | 0x10000;
            LODWORD(KeyHandle_8[0]) = 48;
            KeyHandle_8[1] = (HANDLE)__PAIR64__(HIDWORD(KeySetInformation), (unsigned int)v7);
            DWORD2(v22[0]) = 64;
            *(_QWORD *)&v22[0] = Source;
            v22[1] = 0LL;
            if ( !a5 )
            {
              v13 = *(_OWORD *)KeyHandle_8;
              KeyHandle_8[0] = 0LL;
              LOWORD(KeyHandle_8[1]) = 0;
              BYTE2(KeyHandle_8[1]) = 0;
              P = 0LL;
              *(_OWORD *)&ObjectAttributes.Length = v13;
              LODWORD(KeySetInformation) = 0;
              *(_OWORD *)&ObjectAttributes.ObjectName = v22[0];
              KeyHandlea = 0LL;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              LOBYTE(v18) = 0;
              KeySemantics = ConstructKernelKeyPath(
                               v12,
                               (__int64)&ObjectAttributes,
                               (int *)&KeySetInformation,
                               (__int64)KeyHandle_8,
                               (bool *)&v18,
                               (_UNICODE_STRING **)&P);
              if ( KeySemantics >= 0 )
              {
                v15 = NtOpenKeyEx(&KeyHandlea, v12, &ObjectAttributes, 0);
                if ( P )
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                if ( v15 >= 0 )
                {
                  if ( (_BYTE)v18 )
                  {
                    if ( (_DWORD)KeySetInformation )
                    {
                      LODWORD(KeySetInformation) = (unsigned __int16)KeySetInformation & 0xF01;
                      KeySemantics = NtSetInformationKey(
                                       KeyHandlea,
                                       KeySetHandleTagsInformation,
                                       &KeySetInformation,
                                       4u);
                      if ( KeySemantics < 0 )
                      {
                        NtClose(KeyHandlea);
                        goto LABEL_17;
                      }
                    }
                  }
                  v8 = KeyHandlea;
                }
                KeySemantics = v15;
              }
LABEL_17:
              if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() )
                TermsrvDeleteKey(v8);
              if ( KeySemantics >= 0 )
              {
                KeySemantics = NtDeleteKey(v8);
                NtClose(v8);
              }
LABEL_21:
              *Source = v11;
              return RtlNtStatusToDosError(KeySemantics);
            }
            KeySemantics = Wow64NtOpenKey(&KeyHandlea, v12, (__int128 *)KeyHandle_8, 0, a5);
          }
          v8 = KeyHandlea;
          goto LABEL_17;
        }
      }
    }
  }
  return 87;
}
