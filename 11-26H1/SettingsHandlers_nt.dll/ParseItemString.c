/*
 * XREFs of ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z
 *     ?IsHexNum@@YAKG@Z
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z
 *     ?TransNum@@YAKPEBGPEAPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ParseItemString(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // esi
  int v4; // eax
  unsigned __int16 *v5; // rax
  struct _GUID *v6; // rax
  __int64 v7; // xmm0_8
  struct _GUID v9; // [rsp+20h] [rbp-40h]
  struct _GUID v10; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+58h] [rbp-8h]
  unsigned __int16 *v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = a1;
  v1 = a1;
  v2 = operator new(32LL);
  v2[1] = 0LL;
  *((_DWORD *)v2 + 5) = 44;
  *((_DWORD *)v2 + 4) = 0;
  *((_DWORD *)v2 + 6) = 0;
  *v2 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  while ( *v1 )
  {
    if ( *v1 == 59 )
    {
      v14 = ++v1;
    }
    if ( !*v1 )
    {
      break;
    }
    if ( !IsHexNum(*v1)
      || (v3 = 0, v9 = 0LL, v12 = 0LL, v10 = 0LL, v13 = 0, v11 = 0LL, v10.Data2 = TransNum(v1, &v14), *v14 != 58) )
    {
LABEL_18:
      (*(void (__fastcall **)(_QWORD *, __int64))*v2)(v2, 1LL);
      return 0LL;
    }
    v1 = v14 + 1;
    v14 = v1;
    if ( !*v1 )
    {
      return v2;
    }
    if ( IsHexNum(*v1) )
    {
      v10.Data1 = 1;
      v4 = TransNum(v1, &v14);
      v1 = v14;
      *(_DWORD *)v10.Data4 = v4;
    }
    else
    {
      if ( *v1 == 123 )
      {
        v10.Data1 = 2;
        v5 = StringToCLSIDNonNullTerminate(v1, (struct _GUID *)&v10.Data4[4]);
        if ( !v5 )
        {
          goto LABEL_18;
        }
        v14 = StringToCLSIDNonNullTerminate(v5, (struct _GUID *)&v11.Data4[4]);
        v1 = v14;
        if ( !v14 )
        {
          goto LABEL_18;
        }
        v3 = v13;
        v9 = v11;
      }
      if ( !v10.Data1 )
      {
        goto LABEL_18;
      }
    }
    v6 = (struct _GUID *)CVoidStructArray::Append((CVoidStructArray *)v2);
    if ( v6 )
    {
      *v6 = v10;
      v7 = v12;
      v6[1] = v9;
      *(_QWORD *)&v6[2].Data1 = v7;
      *(_DWORD *)v6[2].Data4 = v3;
    }
  }
  return v2;
}
