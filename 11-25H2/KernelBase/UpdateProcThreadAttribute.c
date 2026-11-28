/*
 * XREFs of UpdateProcThreadAttribute @ 0x18011DD40
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x180117BF8 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018AE84 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018AEC8 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018AF0C (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018AF50 (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  unsigned __int64 v7; // r15
  __int64 v10; // rsi
  NTSTATUS v11; // ecx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // r14
  bool v13; // zf
  SIZE_T v14; // rax
  bool v16; // cf
  unsigned int Value; // ecx

  v7 = (unsigned __int64)lpValue;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_65;
  v10 = 1LL << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v11 = -1073741823;
LABEL_66:
      BaseSetLastNTError(v11);
      return 0;
    }
    if ( ((lpAttributeList->PresentFlags | ((unsigned __int64)lpAttributeList->SpareUlong0 << 32)) & v10) != 0 )
    {
      v11 = 0x40000000;
      goto LABEL_66;
    }
    if ( lpPreviousValue )
    {
      v11 = -1073741580;
      goto LABEL_66;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_65:
      v11 = -1073741584;
      goto LABEL_66;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v11 = -1073741579;
    goto LABEL_66;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute <= 0x30003 )
  {
    if ( Attribute != 196611 )
    {
      switch ( Attribute )
      {
        case 0x20000uLL:
        case 0x2000AuLL:
        case 0x2000CuLL:
        case 0x20010uLL:
        case 0x20015uLL:
        case 0x20016uLL:
        case 0x20023uLL:
          goto LABEL_57;
        case 0x20002uLL:
        case 0x2000DuLL:
          if ( !cbSize )
            goto LABEL_64;
          v13 = (cbSize & 7) == 0;
          goto LABEL_63;
        case 0x20004uLL:
        case 0x20019uLL:
          v14 = cbSize - 2;
          goto LABEL_58;
        case 0x20007uLL:
        case 0x20018uLL:
          if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
            goto LABEL_21;
          goto LABEL_64;
        case 0x20008uLL:
        case 0x20014uLL:
          if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
            goto LABEL_27;
          goto LABEL_21;
        case 0x20009uLL:
          if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
            goto LABEL_27;
          goto LABEL_21;
        case 0x2000BuLL:
        case 0x2000EuLL:
        case 0x2000FuLL:
        case 0x20012uLL:
        case 0x2001AuLL:
        case 0x2001CuLL:
          goto LABEL_42;
        case 0x20011uLL:
          v14 = cbSize - 524;
          goto LABEL_58;
        case 0x20013uLL:
          v14 = cbSize - 276;
          goto LABEL_58;
        case 0x20017uLL:
          v14 = cbSize - 56;
          goto LABEL_58;
        case 0x2001DuLL:
          v16 = cbSize == 0;
          break;
        case 0x20020uLL:
          if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline(
                               &_ImageBase,
                               dwFlags,
                               lpPreviousValue) )
            goto LABEL_57;
          goto LABEL_36;
        case 0x20021uLL:
          if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
            goto LABEL_36;
          v16 = cbSize < 0x30;
          break;
        case 0x20022uLL:
          if ( !(unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
            goto LABEL_36;
LABEL_42:
          v14 = cbSize - 4;
          goto LABEL_58;
        case 0x20024uLL:
          if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
          {
LABEL_36:
            v11 = -1073741637;
            goto LABEL_60;
          }
          v16 = cbSize < 0x1C;
          break;
        default:
          goto LABEL_47;
      }
LABEL_59:
      v11 = v16 ? 0xC0000004 : 0;
LABEL_60:
      if ( v11 < 0 )
        goto LABEL_66;
      goto LABEL_21;
    }
    v14 = cbSize - 16;
LABEL_58:
    v16 = v14 != 0;
    goto LABEL_59;
  }
  if ( Attribute == 196613 )
  {
    v13 = cbSize == 4;
LABEL_63:
    if ( v13 )
      goto LABEL_21;
    goto LABEL_64;
  }
  if ( Attribute == 196635 )
  {
LABEL_57:
    v14 = cbSize - 8;
    goto LABEL_58;
  }
  if ( Attribute != 393217 )
  {
LABEL_47:
    v11 = -1073741637;
    goto LABEL_66;
  }
  if ( cbSize != 4 )
  {
LABEL_64:
    v11 = -1073741820;
    goto LABEL_66;
  }
  if ( lpAttributeList->ExtendedFlagsAttribute )
  {
    ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
    v10 = 0LL;
    Value = ExtendedFlagsAttribute->Value;
  }
  else
  {
    lpAttributeList->ExtendedFlagsAttribute = ExtendedFlagsAttribute;
    Value = 0;
  }
  v7 = *(unsigned int *)lpValue;
  if ( (v7 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
LABEL_27:
    v11 = -1073741811;
    goto LABEL_66;
  }
  if ( (dwFlags & 1) == 0 )
    v7 = *(unsigned int *)lpValue | (unsigned __int64)Value;
  if ( lpPreviousValue )
    *(_DWORD *)lpPreviousValue = Value;
LABEL_21:
  ExtendedFlagsAttribute->Value = v7;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = cbSize;
    lpAttributeList->PresentFlags |= v10;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->SpareUlong0 |= HIDWORD(v10);
  }
  return 1;
}
