/*
 * XREFs of ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x1801D8F5C
 * Callers:
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8668 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCryptProvider@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D88F0 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCryptProvider@wilp@@YAX0@ZU-$inte.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseCryptProvider(wilp *this, void *a2)
{
  BCryptCloseAlgorithmProvider(this, 0);
}
