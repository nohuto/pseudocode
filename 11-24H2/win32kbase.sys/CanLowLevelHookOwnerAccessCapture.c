/*
 * XREFs of CanLowLevelHookOwnerAccessCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAntiTamperAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 */

char __fastcall CanLowLevelHookOwnerAccessCapture(PETHREAD *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 MouseProcessor; // rax
  const struct UIPIAccessor *v6; // r8
  char v7; // di
  __int64 v8; // rsi
  char IsUIPIAccessAllowed; // al
  __int64 v10; // r8
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+38h] [rbp-10h]

  v3 = a2;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor((__int64)a1, a2, a3);
  v7 = 1;
  if ( MouseProcessor )
  {
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(MouseProcessor + 4408), 1, 1)
       ? anonymous_namespace_::GetPtiFromInputDest((CInputDest *)(MouseProcessor + 4288), 2LL, (__int64)v6)
       : 0LL;
    if ( v8 )
    {
      v7 = 0;
      if ( v3 )
      {
        if ( v3 != 1 )
        {
LABEL_11:
          v10 = *(_QWORD *)(v8 + 472);
          v11 = *(_DWORD *)(v10 + 8);
          v13 = *(_QWORD *)v10;
          v14 = v11;
          EtwTraceUIPIInputError(a1, (PETHREAD *)v8, v10, &v13, 6);
          return v7;
        }
        IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed(
                                (_DWORD *)a1[58] + 74,
                                (_DWORD *)(*(_QWORD *)(v8 + 464) + 296LL),
                                0);
      }
      else
      {
        IsUIPIAccessAllowed = UIPrivilegeIsolation::IsAntiTamperAccessAllowed(
                                (PETHREAD)((char *)a1[58] + 296),
                                (const struct UIPIAccessor *)(*(_QWORD *)(v8 + 464) + 296LL),
                                v6);
      }
      v7 = IsUIPIAccessAllowed;
      if ( !IsUIPIAccessAllowed )
      {
        goto LABEL_11;
      }
    }
  }
  return v7;
}
