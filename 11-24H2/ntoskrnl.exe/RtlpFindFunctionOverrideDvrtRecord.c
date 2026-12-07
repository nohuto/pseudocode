/*
 * XREFs of ?RtlpFindFunctionOverrideDvrtRecord@@YAJV?$span@$$CBE$0?0@gsl@@PEAV12@@Z
 * Callers:
 *     RtlCreateFunctionOverrideFixupInfo
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall RtlpFindFunctionOverrideDvrtRecord(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdx
  gsl::details *v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  gsl::details *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 Destination; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+28h] [rbp-40h]
  __int128 v16; // [rsp+38h] [rbp-30h]
  gsl::details *v17[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( *(_QWORD *)a1 < 8uLL )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(gsl::details **)a1;
    if ( (unsigned __int64)v5 < 8 )
    {
      goto LABEL_29;
    }
    v5 = (gsl::details *)((char *)v5 - 8);
    v17[0] = v5;
    if ( v5 == (gsl::details *)-1LL )
    {
      goto LABEL_29;
    }
    v17[1] = (gsl::details *)(v4 + 8);
    *(_OWORD *)a1 = *(_OWORD *)v17;
  }
  Destination = 0LL;
  if ( !v4 )
  {
    return 3221225595LL;
  }
  RtlCopyVolatileMemory(&Destination, (const volatile void *)v4, 8uLL);
  if ( (_DWORD)Destination != 1 )
  {
    return 3221225659LL;
  }
  v6 = *(_QWORD *)a1;
  if ( HIDWORD(Destination) != *(_QWORD *)a1 )
  {
    return 3221225595LL;
  }
  if ( v6 < 0xC )
  {
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(a1 + 8);
  v5 = (gsl::details *)(v6 - 12);
  v17[0] = v5;
  if ( v5 == (gsl::details *)-1LL )
  {
LABEL_29:
    gsl::details::terminate(v5);
    __debugbreak();
  }
  v17[1] = (gsl::details *)(v7 + 12);
  v8 = *(_OWORD *)v17;
LABEL_22:
  *(_OWORD *)a1 = v8;
  while ( v7 )
  {
    v17[0] = 0LL;
    LODWORD(v17[1]) = 0;
    RtlCopyVolatileMemory(v17, (const volatile void *)v7, 0xCuLL);
    v9 = (gsl::details *)LODWORD(v17[1]);
    if ( (unsigned __int64)LODWORD(v17[1]) > *(_QWORD *)a1 || ((__int64)v17[1] & 3) != 0 || !LODWORD(v17[1]) )
    {
      return 3221225595LL;
    }
    v10 = *(_QWORD *)(a1 + 8);
    if ( v17[0] == (gsl::details *)7 )
    {
      *(_QWORD *)&v15 = LODWORD(v17[1]);
      *((_QWORD *)&v15 + 1) = v10;
      if ( v10 )
      {
        *a2 = v15;
        return 0LL;
      }
LABEL_30:
      gsl::details::terminate(v9);
      JUMPOUT(0x140958B5FLL);
    }
    v11 = LODWORD(v17[1]) + v10;
    v12 = *(_QWORD *)a1 - LODWORD(v17[1]);
    *(_QWORD *)&v15 = v12;
    if ( v12 == -1LL )
    {
      goto LABEL_30;
    }
    *((_QWORD *)&v15 + 1) = v11;
    *(_OWORD *)a1 = v15;
    if ( v12 >= 0xC )
    {
      v7 = *(_QWORD *)(a1 + 8);
      v9 = *(gsl::details **)a1;
      if ( *(_QWORD *)a1 < 0xCuLL )
      {
        goto LABEL_30;
      }
      v9 = (gsl::details *)((char *)v9 - 12);
      *(_QWORD *)&v16 = v9;
      if ( v9 == (gsl::details *)-1LL )
      {
        goto LABEL_30;
      }
      *((_QWORD *)&v16 + 1) = v7 + 12;
      v8 = v16;
      goto LABEL_22;
    }
LABEL_11:
    v7 = 0LL;
  }
  return *(_QWORD *)a1 != 0LL ? -1073741701 : -1073741275;
}
