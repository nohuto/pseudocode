/*
 * XREFs of _GetUserObjectInformation
 * Callers:
 *     EditionGetUserObjectInformationEntryPoint
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CheckHandleFlag
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall GetUserObjectInformation(HANDLE Handle, int a2, _QWORD *a3, unsigned int a4, int *a5)
{
  int v8; // edi
  int v9; // eax
  PVOID v10; // rsi
  POBJECT_TYPE *ObjectType; // r14
  ACCESS_MASK v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD ***v17; // rsi
  int v18; // ebx
  int v19; // ebx
  const void **v20; // rax
  size_t v21; // r8
  int v22; // ecx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  PVOID v27; // rbx
  void *v28; // rcx
  ULONG v29; // eax
  int v31; // [rsp+30h] [rbp-88h]
  unsigned int v32; // [rsp+34h] [rbp-84h]
  const void **v33; // [rsp+38h] [rbp-80h]
  PVOID v34; // [rsp+40h] [rbp-78h] BYREF
  PVOID Object; // [rsp+50h] [rbp-68h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-60h] BYREF
  __int64 v37; // [rsp+68h] [rbp-50h]
  _QWORD *v38; // [rsp+70h] [rbp-48h]
  PVOID v39; // [rsp+78h] [rbp-40h]
  _QWORD ***v40; // [rsp+80h] [rbp-38h]

  v32 = 1;
  v8 = 0;
  v31 = 0;
  HandleInformation = 0LL;
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL);
  v10 = Object;
  if ( v9 >= 0 )
  {
    ObjectType = (POBJECT_TYPE *)ObGetObjectType((__int64)Object);
    ObfDereferenceObject(v10);
    if ( ObjectType == (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      v12 = 2;
    }
    else
    {
      if ( ObjectType != ExDesktopObjectType )
      {
LABEL_49:
        UserSetLastError(1);
        return 0LL;
      }
      v12 = 1;
    }
    if ( (unsigned int)(a2 - 5) <= 1 && ObjectType != ExDesktopObjectType )
    {
      goto LABEL_49;
    }
    v34 = 0LL;
    v9 = ObReferenceObjectByHandle(Handle, v12, (POBJECT_TYPE)ObjectType, 1, &v34, &HandleInformation);
    v17 = (_QWORD ***)v34;
    v39 = v34;
    if ( v9 >= 0 )
    {
      v18 = a2 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( ObQueryNameInfo((__int64)v34) )
          {
            v20 = (const void **)(ObQueryNameInfo((__int64)v17) + 8);
          }
          else
          {
            v20 = 0LL;
          }
LABEL_11:
          v33 = v20;
          if ( v20 )
          {
            v21 = *(unsigned __int16 *)v20;
            v31 = v21 + 2;
            if ( (int)v21 + 2 <= a4 )
            {
              memmove(a3, v20[1], v21);
              *(_WORD *)((char *)a3 + *(unsigned __int16 *)v33) = 0;
LABEL_44:
              *a5 = v31;
              ObfDereferenceObject(v17);
              return v32;
            }
            goto LABEL_15;
          }
LABEL_14:
          v31 = 0;
          goto LABEL_44;
        }
        v23 = v19 - 1;
        if ( !v23 )
        {
          v20 = (const void **)(ObjectType + 2);
          goto LABEL_11;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              if ( v26 != 2
                || ObjectType != ExDesktopObjectType
                || !(unsigned int)IsCurrentProcessDwm(v14, v13, v15, v16) )
              {
                v22 = 87;
                goto LABEL_16;
              }
              v31 = 8;
              if ( a4 >= 8 )
              {
                v37 = **v17[1];
                *a3 = v37;
                goto LABEL_44;
              }
            }
            else
            {
              v31 = 4;
              if ( a4 >= 4 )
              {
                v40 = *(_QWORD ****)(W32GetUserSessionState(v14) + 20328);
                LOBYTE(v8) = v17 == v40;
                *(_DWORD *)a3 = v8;
                goto LABEL_44;
              }
            }
          }
          else
          {
            v31 = 4;
            if ( a4 >= 4 )
            {
              *(_DWORD *)a3 = *((_DWORD *)v34 + 36) >> 10;
              goto LABEL_44;
            }
          }
        }
        else
        {
          v27 = v34;
          if ( ObjectType != (POBJECT_TYPE *)ExWindowStationObjectType )
          {
            v27 = (PVOID)*((_QWORD *)v34 + 5);
          }
          v28 = (void *)*((_QWORD *)v27 + 24);
          if ( !v28 )
          {
            goto LABEL_14;
          }
          v29 = RtlLengthSid(v28);
          v31 = v29;
          if ( v29 <= a4 )
          {
            memmove(a3, *((const void **)v27 + 24), v29);
            goto LABEL_44;
          }
        }
      }
      else
      {
        v31 = 12;
        if ( a4 >= 0xC )
        {
          v38 = a3;
          *(_DWORD *)a3 = (HandleInformation.HandleAttributes >> 1) & 1;
          *(_QWORD *)((char *)a3 + 4) = 0LL;
          if ( ObjectType == ExDesktopObjectType )
          {
            if ( (unsigned int)CheckHandleFlag(0LL, *(unsigned int *)v34, (__int64)Handle, 0LL) )
            {
              *((_DWORD *)a3 + 2) |= 1u;
            }
          }
          else if ( (*((_DWORD *)v34 + 16) & 4) == 0 )
          {
            *((_DWORD *)a3 + 2) = 1;
          }
          goto LABEL_44;
        }
      }
LABEL_15:
      v22 = 122;
LABEL_16:
      UserSetLastError(v22);
      v32 = 0;
      goto LABEL_44;
    }
  }
  SetLastNtError(v9);
  return 0LL;
}
