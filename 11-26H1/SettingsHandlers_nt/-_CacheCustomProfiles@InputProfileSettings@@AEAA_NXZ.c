/*
 * XREFs of ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628
 * Callers:
 *     ?_Initialize@InputProfileSettings@@AEAA_NXZ @ 0x18025D388 (-_Initialize@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     WINRT_IMPL_SysFreeString @ 0x18000DE60 (WINRT_IMPL_SysFreeString.c)
 *     SysAllocString_0 @ 0x18000DFF3 (SysAllocString_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x18025B1A8 (--$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z.c)
 *     ?EnumValue@CMyRegKey@@QEAAJKPEAGK@Z @ 0x18025BF64 (-EnumValue@CMyRegKey@@QEAAJKPEAGK@Z.c)
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x180263B9C (-ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall InputProfileSettings::_CacheCustomProfiles(
        InputProfileSettings *this,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  char v4; // bl
  LSTATUS v6; // r14d
  DWORD v7; // esi
  unsigned int v8; // eax
  __int16 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  OLECHAR *v12; // rdi
  char *v13; // rax
  __int64 v14; // rcx
  __int128 v15; // xmm0
  struct _GUID v16; // xmm1
  unsigned int *v18; // [rsp+28h] [rbp-D8h]
  struct _GUID v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v21; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t String[16]; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR psz[120]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)this + 22) )
  {
    v6 = 0;
    v7 = 0;
    while ( !v6 )
    {
      v6 = CMyRegKey::EnumValue((InputProfileSettings *)((char *)this + 64), v7, (WCHAR *)String, a4);
      if ( !v6 )
      {
        if ( String[0] )
        {
          v8 = o_wcstoul_0(String, 0LL, 16);
          v9 = v8;
          if ( (v8 & 0xFFF) == v8
            && !(*(unsigned int (__fastcall **)(char *, OLECHAR *, wchar_t *, _QWORD))(*((_QWORD *)this + 8) + 8LL))(
                  (char *)this + 64,
                  psz,
                  String,
                  (unsigned int)(v6 + 120)) )
          {
            *(_QWORD *)v19.Data4 = 0LL;
            v19.Data1 = 0;
            *(_OWORD *)v20 = 0LL;
            v21 = 0LL;
            v12 = SysAllocString_0(psz);
            if ( !v12 )
            {
              if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
                McTemplateU0sqq_EventWriteTransfer(v11, v10, "InputProfileSettings::_CacheCustomProfiles", 1228, 14);
              return v4;
            }
            if ( input_profile_settings::ParseCustomString(
                   (input_profile_settings *)v12,
                   (const unsigned __int16 *)v19.Data4,
                   v20,
                   &v21,
                   &v19,
                   v18) < 0 )
            {
              WINRT_IMPL_SysFreeString(v12);
            }
            else
            {
              v13 = (char *)operator new((unsigned int)(v6 + 104));
              v14 = *(_QWORD *)v19.Data4;
              v15 = *(_OWORD *)v20;
              v16 = v21;
              *(_WORD *)v13 = v9;
              *((_OWORD *)v13 + 1) = v15;
              *((_QWORD *)v13 + 1) = v12;
              *((struct _GUID *)v13 + 2) = v16;
              *((_DWORD *)v13 + 12) = 0;
              *((_WORD *)v13 + 34) = 0;
              *((_QWORD *)v13 + 10) = v14;
              *(GUID *)(v13 + 52) = GUID_NULL;
              *((_DWORD *)v13 + 18) = v19.Data1;
              v13[88] = 0;
              *((_QWORD *)v13 + 12) = 0LL;
              *((_QWORD *)this + 22) = InsertOrderedListItem<CustomProfile>(*((_QWORD *)this + 22), (__int64)v13);
            }
          }
        }
      }
      ++v7;
    }
  }
  return 1;
}
