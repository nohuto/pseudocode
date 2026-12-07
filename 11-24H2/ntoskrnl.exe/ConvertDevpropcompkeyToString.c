/*
 * XREFs of ConvertDevpropcompkeyToString
 * Callers:
 *     ConvertDevpropertyToString
 *     PnpConvertDevpropcompkeyArrayToString
 * Callees:
 *     __security_check_cookie
 *     Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline
 *     RtlFreeAnsiString
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall ConvertDevpropcompkeyToString(__int64 a1, wchar_t *a2, unsigned int a3, unsigned int *a4)
{
  size_t v4; // rbp
  NTSTATUS v8; // ebx
  int Length; // r14d
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edi
  unsigned int v18; // eax
  const wchar_t *v19; // r9
  const wchar_t *v20; // r8
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[8]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v24; // [rsp+70h] [rbp-68h]

  v4 = a3;
  GuidString = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v24 = 0LL;
  if ( a3 >= 2 )
  {
    *a2 = 0;
  }
  v8 = RtlStringFromGUIDEx((PGUID)a1, &GuidString, 1u);
  if ( v8 >= 0 )
  {
    Length = GuidString.Length;
    v10 = -1LL;
    if ( (unsigned int)Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = RtlStringCchPrintfW(pszDest, 0x10uLL, L"%3d", *(unsigned int *)(a1 + 16));
      if ( v8 < 0 )
      {
        goto LABEL_28;
      }
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( pszDest[v11] );
      v12 = 2 * v11;
    }
    else
    {
      v12 = 20;
    }
    v13 = Length + v12;
    v14 = *(_DWORD *)(a1 + 20);
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        v8 = STATUS_INVALID_PARAMETER;
        goto LABEL_28;
      }
      v15 = v13 + 24;
    }
    else
    {
      v15 = v13 + 28;
    }
    v16 = *(_QWORD *)(a1 + 24);
    if ( v16 )
    {
      do
      {
        ++v10;
      }
      while ( *(_WORD *)(v16 + 2 * v10) );
      v17 = 2 * v10;
    }
    else
    {
      v17 = 12;
    }
    v18 = v15 + v17;
    if ( a4 )
    {
      *a4 = v18;
    }
    if ( v18 > (unsigned int)v4 )
    {
      v8 = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      v19 = L"(NULL)";
      v20 = L"System";
      if ( *(_QWORD *)(a1 + 24) )
      {
        v19 = *(const wchar_t **)(a1 + 24);
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        v20 = L"User";
      }
      v8 = RtlStringCbPrintfExW(
             a2,
             v4,
             0LL,
             0LL,
             0x800u,
             L"[(%s %3d) %s %s]",
             GuidString.Buffer,
             *(_DWORD *)(a1 + 16),
             v20,
             v19);
    }
  }
LABEL_28:
  RtlFreeAnsiString(&GuidString);
  return (unsigned int)v8;
}
