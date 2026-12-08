/*
 * XREFs of ndisEtwWriteFilterDriverRundown
 * Callers:
 *     ndisEtwRundownFilterDrivers
 * Callees:
 *     McTemplateK0wwwwuuuuqq_EtwWriteTransfer
 */

int __fastcall ndisEtwWriteFilterDriverRundown(_NDIS_FILTER_DRIVER_BLOCK *a1)
{
  wchar_t *Buffer; // r11
  __int16 v2; // r9
  wchar_t *v4; // rdi
  unsigned __int16 v5; // r8
  wchar_t *v6; // rsi
  unsigned __int16 v7; // dx
  wchar_t *v8; // rbx
  unsigned __int16 v9; // cx
  wchar_t *v10; // rax

  Buffer = L"NULL";
  v2 = 4;
  v4 = L"NULL";
  v5 = 4;
  v6 = L"NULL";
  v7 = 4;
  v8 = L"NULL";
  v9 = 4;
  if ( a1->DefaultFilterCharacteristics.ServiceName.Buffer )
  {
    Buffer = a1->DefaultFilterCharacteristics.ServiceName.Buffer;
    v2 = a1->DefaultFilterCharacteristics.ServiceName.Length >> 1;
  }
  if ( a1->DefaultFilterCharacteristics.UniqueName.Buffer )
  {
    v4 = a1->DefaultFilterCharacteristics.UniqueName.Buffer;
    v5 = a1->DefaultFilterCharacteristics.UniqueName.Length >> 1;
  }
  if ( a1->DefaultFilterCharacteristics.FriendlyName.Buffer )
  {
    v6 = a1->DefaultFilterCharacteristics.FriendlyName.Buffer;
    v7 = a1->DefaultFilterCharacteristics.FriendlyName.Length >> 1;
  }
  v10 = a1->ImageName.Buffer;
  if ( v10 )
  {
    v8 = a1->ImageName.Buffer;
    v9 = a1->ImageName.Length >> 1;
  }
  if ( (byte_140120106 & 8) != 0 )
  {
    LODWORD(v10) = McTemplateK0wwwwuuuuqq_EtwWriteTransfer(
                     v9,
                     v7,
                     v5,
                     v2,
                     (__int64)Buffer,
                     v5,
                     (__int64)v4,
                     v7,
                     (__int64)v6,
                     v9,
                     (__int64)v8,
                     a1->DefaultFilterCharacteristics.MajorNdisVersion,
                     a1->DefaultFilterCharacteristics.MinorNdisVersion,
                     a1->DefaultFilterCharacteristics.MajorDriverVersion,
                     a1->DefaultFilterCharacteristics.MinorDriverVersion,
                     a1->Flags,
                     a1->DefaultFilterCharacteristics.Flags);
  }
  return (int)v10;
}
