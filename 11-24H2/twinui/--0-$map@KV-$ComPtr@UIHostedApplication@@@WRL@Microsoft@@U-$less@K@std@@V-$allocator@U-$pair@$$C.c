/*
 * XREFs of ??0?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180103888
 * Callers:
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ @ 0x180065BBC (--0HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022D2BC (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = operator new(0x30uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *a1 = v2;
  return a1;
}
