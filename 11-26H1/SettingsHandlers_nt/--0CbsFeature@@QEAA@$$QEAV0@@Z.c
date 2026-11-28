/*
 * XREFs of ??0CbsFeature@@QEAA@$$QEAV0@@Z @ 0x1800DBD00
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800DBF3C (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall CbsFeature::CbsFeature(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax

  std::wstring::wstring(a1);
  std::wstring::wstring(v1 + 32);
  *(_DWORD *)(v3 + 64) = *(_DWORD *)(v2 + 64);
  *(_DWORD *)(v3 + 68) = *(_DWORD *)(v2 + 68);
  *(_DWORD *)(v3 + 72) = *(_DWORD *)(v2 + 72);
  *(_DWORD *)(v3 + 76) = *(_DWORD *)(v2 + 76);
  *(_BYTE *)(v3 + 80) = *(_BYTE *)(v2 + 80);
  *(_QWORD *)(v3 + 88) = *(_QWORD *)(v2 + 88);
  *(_QWORD *)(v3 + 96) = *(_QWORD *)(v2 + 96);
  v4 = *(_QWORD *)(v2 + 120);
  *(_QWORD *)(v2 + 120) = 0LL;
  v5 = *(_QWORD *)(v2 + 112);
  *(_QWORD *)(v2 + 112) = 0LL;
  v6 = *(_QWORD *)(v2 + 104);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v3 + 104) = v6;
  *(_QWORD *)(v3 + 112) = v5;
  *(_QWORD *)(v3 + 120) = v4;
  v7 = *(_QWORD *)(v2 + 144);
  *(_QWORD *)(v2 + 144) = 0LL;
  v8 = *(_QWORD *)(v2 + 136);
  *(_QWORD *)(v2 + 136) = 0LL;
  v9 = *(_QWORD *)(v2 + 128);
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v3 + 128) = v9;
  result = v3;
  *(_QWORD *)(v3 + 136) = v8;
  *(_QWORD *)(v3 + 144) = v7;
  return result;
}
