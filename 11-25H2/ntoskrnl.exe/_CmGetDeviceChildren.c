/*
 * XREFs of _CmGetDeviceChildren
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpMultiSzAppend
 *     RtlInitUnicodeStringEx
 *     StringExHandleOtherFlagsW
 */

int __fastcall CmGetDeviceChildren(__int64 a1, const WCHAR *a2, wchar_t *a3, _DWORD *a4)
{
  int v4; // ebx
  _DWORD *v5; // r15
  wchar_t *v6; // rdi
  unsigned int v8; // r14d
  int result; // eax
  unsigned int v10; // r12d
  __int64 v11; // rdx
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  unsigned int v15; // esi
  size_t v16; // r8
  int v17; // ecx
  unsigned int v18; // edx
  STRSAFE_LPWSTR v19; // r15
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  WCHAR v22; // ax
  WCHAR *v23; // rax
  unsigned int v24; // r12d
  size_t *pcchRemaining; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v29; // [rsp+48h] [rbp-B8h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp-B0h] BYREF
  size_t v31; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  wchar_t v34[200]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[200]; // [rsp+210h] [rbp+110h] BYREF

  v4 = 0;
  v31 = (size_t)a4;
  v33 = a1;
  v27 = 0;
  v5 = a4;
  v6 = a3;
  DestinationString = 0LL;
  if ( a3 )
  {
    if ( *a4 )
    {
      *a3 = 0;
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    *a4 = 0;
  }
  v8 = *a4;
  *a4 = 0;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 272) )
    {
      result = guard_dispatch_icall_no_overrides(a1, &DestinationString, 2LL, v34, 200, &v27, 0);
      if ( result == -2147483643 )
      {
        return -1073741789;
      }
      else if ( result >= 0 )
      {
        if ( v27 )
        {
          v10 = v27 + 1;
          if ( v8 )
          {
            v28 = 2 * v8;
            if ( !PnpMultiSzAppend(v6, (unsigned int *)&v28, v34, 0LL) )
            {
              v6 = 0LL;
              v8 = 0;
            }
          }
          v11 = 200LL;
          v12 = SourceString;
          ppszDestEnd = (STRSAFE_LPWSTR)-400LL;
          do
          {
            if ( v11 == -2147483446 )
            {
              break;
            }
            v13 = *(v12 - 200);
            if ( !v13 )
            {
              break;
            }
            *v12++ = v13;
            --v11;
          }
          while ( v11 );
          v14 = v12 - 1;
          if ( v11 )
          {
            v14 = v12;
          }
          *v14 = 0;
          v15 = v11 == 0 ? 0x80000005 : 0;
          if ( v11 )
          {
            while ( 1 )
            {
              result = RtlInitUnicodeStringEx(&DestinationString, SourceString);
              if ( result < 0 )
              {
                break;
              }
              if ( *(_QWORD *)(v33 + 272) )
              {
                LODWORD(v26) = 0;
                LODWORD(pcchRemaining) = 200;
                result = guard_dispatch_icall_no_overrides(v33, &DestinationString, 3LL, v34, pcchRemaining, &v27, v26);
                v17 = result;
                if ( result == -2147483643 )
                {
                  v17 = -1073741789;
                  result = -1073741789;
                }
                else if ( result == -1073741810 )
                {
                  goto LABEL_36;
                }
              }
              else
              {
                v17 = -1073741822;
                result = -1073741822;
              }
              v18 = v27;
              if ( !v27 )
              {
LABEL_36:
                *v5 = v10;
                if ( v8 < v10 )
                {
                  return -1073741789;
                }
                return v4;
              }
              if ( v17 < 0 )
              {
                return result;
              }
              if ( v27 > 0xC8 )
              {
                return -1073741811;
              }
              if ( 2 * (unsigned __int64)(v27 - 1) >= 0x190 )
              {
                _report_rangecheckfailure();
              }
              v34[v27 - 1] = 0;
              v29 = v18 + v10;
              if ( v8 )
              {
                v28 = 2 * v8;
                if ( !PnpMultiSzAppend(v6, (unsigned int *)&v28, v34, 0LL) )
                {
                  v6 = 0LL;
                  v8 = 0;
                }
              }
              v19 = ppszDestEnd;
              v20 = SourceString;
              v21 = 200LL;
              do
              {
                if ( v21 == -2147483446 )
                {
                  break;
                }
                v22 = *(WCHAR *)((char *)v20 + (_QWORD)v19);
                if ( !v22 )
                {
                  break;
                }
                *v20++ = v22;
                --v21;
              }
              while ( v21 );
              v5 = (_DWORD *)v31;
              v23 = v20 - 1;
              if ( v21 )
              {
                v23 = v20;
              }
              *v23 = 0;
              v24 = v21 == 0 ? 0x80000005 : 0;
              if ( !v21 )
              {
                StringExHandleOtherFlagsW(SourceString, 0x190uLL, v16, &ppszDestEnd, &v31, 0x800u);
                return v24;
              }
              v10 = v29;
            }
          }
          else
          {
            StringExHandleOtherFlagsW(SourceString, 0x190uLL, 0xFFFFFFFFFFFFFE70uLL, &ppszDestEnd, &v31, 0x800u);
            return v15;
          }
        }
        else
        {
          return -1073741275;
        }
      }
    }
    else
    {
      return -1073741822;
    }
  }
  return result;
}
