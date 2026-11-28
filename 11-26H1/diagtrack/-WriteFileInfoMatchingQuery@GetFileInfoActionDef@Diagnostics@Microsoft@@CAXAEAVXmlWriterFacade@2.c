/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x180353008
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F6FBC (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 (__fastcall ***v12)(); // rcx
  __int64 (__fastcall ***v13)(); // rdx
  _QWORD *v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall ***v20)(); // [rsp+98h] [rbp-68h]
  char v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-48h]
  char *v24; // [rsp+C8h] [rbp-38h]
  __int128 *v25; // [rsp+E0h] [rbp-20h]
  char v26; // [rsp+E8h] [rbp-18h]
  _QWORD v27[7]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v28)(); // [rsp+128h] [rbp+28h]
  _QWORD v29[7]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v30; // [rsp+168h] [rbp+68h]
  __int64 (__fastcall **v31)(); // [rsp+170h] [rbp+70h] BYREF
  __int128 v32; // [rsp+178h] [rbp+78h]
  __int128 v33; // [rsp+188h] [rbp+88h]
  char *v34; // [rsp+198h] [rbp+98h]
  __int64 (__fastcall ***v35)(); // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)&v22 = a1;
  *((_QWORD *)&v22 + 1) = a5;
  *(_QWORD *)&v23 = a8;
  *((_QWORD *)&v23 + 1) = a6;
  v24 = &a7;
  v19 = a1;
  v21 = 1;
  if ( *(_BYTE *)(a5 + 1) )
  {
    *(_QWORD *)&v22 = off_1803A7208;
    *((_QWORD *)&v22 + 1) = a1;
    v25 = &v22;
    v26 = 1;
    v18 = off_1803A7238;
    v20 = &v18;
    v27[0] = off_1803A7268;
    v27[1] = a1;
    v27[2] = a5;
    v27[3] = a8;
    v27[4] = a6;
    v27[5] = &a7;
    v28 = (__int64 (__fastcall ***)())v27;
    v15 = *a3;
    v16 = *a2;
    v17 = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
               &v17,
               &v16,
               &v15,
               (__int64)v27,
               (__int64)&v18,
               (__int64)&v22);
    v12 = v28;
    if ( !v28 )
      return result;
    v13 = (__int64 (__fastcall ***)())v27;
    goto LABEL_8;
  }
  v18 = off_1803A7208;
  v20 = &v18;
  v29[0] = off_1803A7268;
  v29[1] = a1;
  v29[2] = a5;
  v29[3] = a8;
  v29[4] = a6;
  v29[5] = &a7;
  v30 = v29;
  v17 = *a2;
  v16 = *a4;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v16, &v17, (__int64)v29, (__int64)&v18);
  if ( v30 )
  {
    v14 = v29;
    LOBYTE(v14) = v30 != v29;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v30 + 32LL))(v30, v14);
  }
  v18 = off_1803A7208;
  v19 = a1;
  v20 = &v18;
  v21 = 1;
  v31 = off_1803A7268;
  v32 = v22;
  v33 = v23;
  v34 = v24;
  v35 = &v31;
  v17 = *a2;
  v16 = *a4;
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
             &v16,
             &v17,
             (__int64)&v31,
             (__int64)&v18);
  v12 = v35;
  if ( v35 )
  {
    v13 = &v31;
LABEL_8:
    LOBYTE(v13) = v12 != v13;
    return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v12)[4])(v12, v13);
  }
  return result;
}
