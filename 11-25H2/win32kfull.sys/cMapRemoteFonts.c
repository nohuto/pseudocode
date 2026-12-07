/*
 * XREFs of cMapRemoteFonts
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     NtGdiAddRemoteFontToDC
 * Callees:
 *     ??0SectionObj@Gre@@QEAA@PEAT_LARGE_INTEGER@@@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall cMapRemoteFonts(__int64 *a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // r10
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rax
  unsigned int v20; // ebx
  int v21; // [rsp+30h] [rbp-108h] BYREF
  int v22; // [rsp+34h] [rbp-104h] BYREF
  int v23; // [rsp+38h] [rbp-100h] BYREF
  int v24; // [rsp+3Ch] [rbp-FCh]
  unsigned int v25; // [rsp+40h] [rbp-F8h]
  int v26; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-E8h] BYREF
  int v28; // [rsp+58h] [rbp-E0h]
  __int64 *v29; // [rsp+60h] [rbp-D8h]
  __int64 v30; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-C8h]
  __int128 v32; // [rsp+78h] [rbp-C0h]
  __int64 v33; // [rsp+88h] [rbp-B0h]
  int v34; // [rsp+90h] [rbp-A8h]
  int v35; // [rsp+98h] [rbp-A0h]
  __int64 *v36; // [rsp+A0h] [rbp-98h]
  __int64 v37; // [rsp+B0h] [rbp-88h]
  __int64 v38; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 v39; // [rsp+C8h] [rbp-70h]
  __int64 v40; // [rsp+D0h] [rbp-68h]
  union _LARGE_INTEGER v41; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-58h] BYREF
  int v43; // [rsp+E8h] [rbp-50h]

  v21 = a4;
  v6 = a2;
  v29 = a1;
  v35 = a4;
  v36 = a1;
  v37 = a3;
  v28 = 0;
  v7 = *a1;
  v39 = v7;
  v38 = v7;
  *a1 = 0LL;
  if ( a2 - 12 > 0xFFFFFF4 || !a3 )
  {
    return 0LL;
  }
  memset_0((void *)a3, 0, 0x80uLL);
  if ( a4 == 1 )
  {
    v42 = 0LL;
    v43 = 0;
    GreProbeAndReadFromUntrustedVa((__int64)&v42, 12LL, v7, 12LL, 4LL);
    v10 = HIDWORD(v42);
    v22 = HIDWORD(v42);
    if ( HIDWORD(v42) > 3 )
    {
      return 0LL;
    }
    if ( !HIDWORD(v42) )
    {
      v28 = 1;
      v22 = 2;
      v10 = 2;
    }
  }
  else
  {
    v22 = 1;
    v10 = 1;
  }
  v11 = (4 * v10 + 15) & 0xFFFFFFF8;
  v25 = v11;
  if ( (unsigned int)v6 < v11 )
  {
    return 0LL;
  }
  v41.QuadPart = v6;
  Gre::SectionObj::SectionObj((Gre::SectionObj *)&v27, &v41, v8, v9);
  if ( !v27 )
  {
LABEL_17:
    Gre::SectionObj::~SectionObj((__int64)&v27);
    return 0LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 5;
  v42 = 0LL;
  if ( !(unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v30, v27, 1LL, v6, (__int64)&v42)
    || (v12 = v32, v13 = v32, v42 = v32, v14 = v39, v39 >= (unsigned __int64)v32) && v39 < (__int64)v32 + v33
    || (unsigned __int64)v32 >= v39 && (unsigned __int64)v32 < v39 + v6 )
  {
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v30);
    goto LABEL_17;
  }
  if ( v21 == 2 )
  {
    LODWORD(v6) = v6 - 16;
    v26 = v6;
    v40 = v32 + 16;
    v21 = 0;
    v23 = v6;
    GreProbeAndWriteToUntrustedVa(v32, 4LL, (__int64)&v21, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v13 + 4, 4LL, (__int64)&v22, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v13 + 8, 4LL, (__int64)&v23, 4LL, 1LL);
    v24 = 1;
    v14 = v39;
    v12 = v40;
  }
  v21 = v6;
  GreProbeAndReadFromUntrustedVa(v12, v33, v14, (unsigned int)v6, 1LL);
  v23 = 1;
  v24 = 1;
  if ( v28 )
  {
    v26 = 0;
    GreProbeAndWriteToUntrustedVa(v13, 4LL, (__int64)&v26, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v13 + 4, 4LL, (__int64)&v22, 4LL, 1LL);
  }
  v15 = v23;
  if ( !(unsigned __int8)Gre::MapViewOfSectionObj::Unmap((__int64)&v30)
    || !v15
    || (v38 = 0LL, !(unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v30, v27, 4LL, 0LL, (__int64)&v38)) )
  {
    if ( v34 != 5 )
    {
      Gre::MapViewOfSectionObj::Unmap((__int64)&v30);
    }
    goto LABEL_17;
  }
  v17 = v32;
  *(_QWORD *)(a3 + 104) = v32;
  *(_QWORD *)(a3 + 16) = v17 + v11;
  v18 = v6 + 16;
  if ( v35 != 2 )
  {
    v18 = v6;
  }
  *(_DWORD *)(a3 + 24) = v18 - v11;
  *(_QWORD *)(a3 + 88) = v33;
  *(_DWORD *)(a3 + 96) = 0;
  *(_DWORD *)(a3 + 100) = 1;
  v19 = v27;
  v27 = 0LL;
  *(_QWORD *)(a3 + 32) = v19;
  *(_DWORD *)(a3 + 112) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  *(_QWORD *)(a3 + 72) = v30;
  *v29 = v17;
  v32 = 0uLL;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v34 = 5;
  v20 = v22;
  Gre::SectionObj::~SectionObj((__int64)&v27);
  return v20;
}
