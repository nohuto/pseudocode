/*
 * XREFs of IoCheckFunctionAccess
 * Callers:
 *     <none>
 * Callees:
 *     SeQuerySecurityAccessMask
 *     SeSetSecurityAccessMask
 */

NTSTATUS __stdcall IoCheckFunctionAccess(
        ACCESS_MASK GrantedAccess,
        UCHAR MajorFunction,
        UCHAR MinorFunction,
        ULONG IoControlCode,
        PVOID Arg1,
        PVOID Arg2)
{
  NTSTATUS v6; // r8d
  int v8; // eax
  char v9; // bl
  int v10; // r8d
  int v12; // r9d
  bool v13; // cf
  char v14; // bl
  int v15; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v15 = 0;
  if ( MajorFunction > 0xAu )
  {
    switch ( MajorFunction )
    {
      case 0xBu:
        if ( (~GrantedAccess & IopSetFsOperationAccess[*(int *)Arg2]) != 0 )
        {
          return STATUS_ACCESS_DENIED;
        }
        return v6;
      case 0xCu:
        goto LABEL_37;
      case 0xDu:
      case 0xEu:
      case 0xFu:
        v12 = (unsigned __int16)IoControlCode >> 14;
        if ( v12 && (v12 & GrantedAccess) == 0 )
        {
          return STATUS_ACCESS_DENIED;
        }
        return v6;
      case 0x11u:
        v9 = GrantedAccess & 3;
LABEL_20:
        v10 = -(v9 == 0);
        return v10 & 0xC0000022;
      case 0x14u:
        SeQuerySecurityAccessMask(*(_DWORD *)Arg1, &v15);
        break;
      case 0x15u:
        SeSetSecurityAccessMask(*(_DWORD *)Arg1, &v15);
        break;
      default:
        return STATUS_INVALID_DEVICE_REQUEST;
    }
    v13 = (v15 & ~GrantedAccess) != 0;
LABEL_29:
    v10 = -v13;
    return v10 & 0xC0000022;
  }
  switch ( MajorFunction )
  {
    case 0xAu:
      v13 = (~GrantedAccess & IopQueryFsOperationAccess[*(int *)Arg2]) != 0;
      goto LABEL_29;
    case 0u:
    case 2u:
      return v6;
    case 3u:
LABEL_37:
      v14 = (GrantedAccess & 1) == 0;
      goto LABEL_45;
    case 4u:
      v9 = GrantedAccess & 6;
      goto LABEL_20;
    case 5u:
      v8 = IopQueryOperationAccess[*(int *)Arg1];
      goto LABEL_10;
  }
  if ( MajorFunction != 6 )
  {
    switch ( MajorFunction )
    {
      case 7u:
        v14 = ~(_BYTE)GrantedAccess & 8;
        goto LABEL_45;
      case 8u:
        v14 = ~(_BYTE)GrantedAccess & 0x10;
        goto LABEL_45;
      case 9u:
        v14 = ~(_BYTE)GrantedAccess & 2;
LABEL_45:
        v13 = v14 != 0;
        goto LABEL_29;
    }
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v8 = IopSetOperationAccess[*(int *)Arg1];
LABEL_10:
  if ( v8 && (~GrantedAccess & v8) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
  return v6;
}
